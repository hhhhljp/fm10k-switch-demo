/*
 * fm10k-switch-demo — FM10K 交换芯片最小启动 demo
 *
 * 功能:
 *   1) SDK 初始化 + 交换机 UP
 *   2) 启用所有端口
 *
 * 编译: make
 * 运行: ./fm10k-switch-demo
 */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>

#include "fm_sdk.h"
#include "support/fm_support_root.h"

/* fmPlatformPortInitialize 由 libLTStdPlatform 提供，无公开头文件 */
extern fm_status fmPlatformPortInitialize(fm_int sw);

/* ---- 常量 ---- */
#define SWITCH_INDEX          0
#define SWITCH_TIMEOUT_SEC    60

/* ---- 内部状态 ---- */
static fm_semaphore g_insert_sem;

/* ---- 事件回调 ---- */
static void event_handler(fm_int event, fm_int sw, void *arg)
{
    fm_status st;

    (void)arg;

    if (event == FM_EVENT_SWITCH_INSERTED) {
        printf("  [event] switch %d inserted\n", sw);
        st = fmSupportInitialize(sw);
        if (st != FM_OK) {
            fprintf(stderr, "  [event] fmSupportInitialize(%d) failed: %s\n",
                    sw, fmErrorMsg(st));
        }
        fmReleaseSemaphore(&g_insert_sem);
    }
}

/* ---- 等待交换机 UP ---- */
static int wait_switch_up(fm_int sw)
{
    fm_int           remaining;
    fm_switchState   state;
    fm_switchInfo    info;
    struct timespec  ts;
    fm_status        st;

    printf("  bringing switch %d UP...\n", sw);
    st = fmSetSwitchState(sw, 1);
    if (st != FM_OK) {
        fprintf(stderr, "  fmSetSwitchState(%d) failed: %s\n",
                sw, fmErrorMsg(st));
    }

    for (remaining = SWITCH_TIMEOUT_SEC; remaining > 0; remaining--) {
        state = FM_SWITCH_STATE_UNKNOWN;

        if (fmGetSwitchStateExt(sw, &state) == FM_OK
            && state == FM_SWITCH_STATE_UP) {

            memset(&info, 0, sizeof(info));
            fmGetSwitchInfo(sw, &info);
            printf("  switch %d UP — model=%d, %d ports\n",
                   sw, (int)info.switchModel, (int)info.numPorts);
            return info.numPorts;
        }

        if (remaining % 15 == 0) {
            printf("  switch %d state=%d, waiting %ds...\n",
                   sw, (int)state, remaining);
        }

        ts.tv_sec  = 0;
        ts.tv_nsec = 500000000L;
        nanosleep(&ts, NULL);
    }

    fprintf(stderr, "  TIMEOUT waiting for switch %d UP\n", sw);
    return -1;
}

/* ---- SDK 初始化 ---- */
static int sdk_init(void)
{
    fm_status       st;
    fm_timestamp    timeout;
    fm_int          sw;
    fm_int          next_sw;
    fm_int          found;
    fm_switchInfo   info;

    printf("[1/5] fmOSInitialize...\n");
    st = fmOSInitialize();
    if (st != FM_OK) {
        fprintf(stderr, "  FAIL: %s\n", fmErrorMsg(st));
        return -1;
    }

    printf("[2/5] create semaphore...\n");
    st = fmCreateSemaphore("switch_demo", FM_SEM_COUNTING, &g_insert_sem, 0);
    if (st != FM_OK) {
        fprintf(stderr, "  FAIL: %s\n", fmErrorMsg(st));
        return -1;
    }

    printf("[3/5] fmInitialize...\n");
    st = fmInitialize(event_handler);
    if (st != FM_OK) {
        fprintf(stderr, "  FAIL: %s\n", fmErrorMsg(st));
        return -1;
    }

    fmSetProcessEventMask(0xffffffff);

    printf("[4/5] switch scan...\n");
    st = fmSupportBeforeInitialize(SWITCH_INDEX);
    if (st != FM_OK) {
        fprintf(stderr, "  fmSupportBeforeInitialize(0) failed: %s\n",
                fmErrorMsg(st));
        return -1;
    }

    found = 0;
    st    = fmGetSwitchFirst(&sw);
    while (st == FM_OK && sw >= 0) {
        found++;
        memset(&info, 0, sizeof(info));
        fmGetSwitchInfo(sw, &info);

        if (info.up) {
            printf("  switch %d already UP, init support...\n", sw);
            st = fmSupportInitialize(sw);
            if (st != FM_OK) {
                fprintf(stderr, "  fmSupportInitialize(%d) failed: %s\n",
                        sw, fmErrorMsg(st));
                return -1;
            }
        }

        st = fmGetSwitchNext(sw, &next_sw);
        sw = next_sw;
    }

    if (found == 0) {
        printf("  no switch found yet, waiting (timeout %ds)...\n",
               SWITCH_TIMEOUT_SEC);
        timeout.sec  = SWITCH_TIMEOUT_SEC;
        timeout.usec = 0;
        st = fmCaptureSemaphore(&g_insert_sem, &timeout);
        if (st != FM_OK) {
            fprintf(stderr, "  TIMEOUT: %s\n", fmErrorMsg(st));
            return -1;
        }
    }

    printf("[5/5] wait switch UP + port hardware init...\n");
    if (wait_switch_up(SWITCH_INDEX) < 0) {
        return -1;
    }

    st = fmPlatformPortInitialize(SWITCH_INDEX);
    if (st != FM_OK) {
        fprintf(stderr, "  fmPlatformPortInitialize(0) failed: %s\n",
                fmErrorMsg(st));
        return -1;
    }
    printf("  port hardware (SerDes/PHY) initialized\n");

    return 0;
}

/* ---- 启用所有端口 ---- */
static int enable_all_ports(void)
{
    fm_switchInfo info;
    fm_status     st;
    fm_int        port;
    int           enabled;

    memset(&info, 0, sizeof(info));
    st = fmGetSwitchInfo(SWITCH_INDEX, &info);
    if (st != FM_OK) {
        fprintf(stderr, "  fmGetSwitchInfo failed: %s\n", fmErrorMsg(st));
        return -1;
    }

    printf("\nEnabling %d ports...\n", (int)info.numPorts);

    enabled = 0;
    for (port = 0; port < info.numPorts; port++) {
        st = fmSetPortState(SWITCH_INDEX, port, 0 /* UP */, 0);
        if (st == FM_OK) {
            enabled++;
        } else {
            printf("  port %d: FAIL (%s)\n", port, fmErrorMsg(st));
        }
    }

    printf("  %d/%d ports enabled\n", enabled, (int)info.numPorts);
    return (enabled > 0) ? 0 : -1;
}

/* ---- main ---- */
int main(void)
{
    printf("============================================\n");
    printf(" FM10K Switch Minimal Demo\n");
    printf("============================================\n");

    if (sdk_init() != 0) {
        fprintf(stderr, "\nSDK init FAILED\n");
        return 1;
    }

    printf("\nSDK init OK\n");

    if (enable_all_ports() != 0) {
        fprintf(stderr, "\nPort enable FAILED\n");
        return 1;
    }

    printf("\n============================================\n");
    printf(" Demo complete — switch UP, all ports enabled.\n");
    printf("============================================\n");

    fmDeleteSemaphore(&g_insert_sem);
    return 0;
}

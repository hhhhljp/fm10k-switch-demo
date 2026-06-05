/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            fm10000_util_bsm.h
 * Creation Date:   April 2015
 * Description:     BSM utility shared functions.
 *
 * Copyright (c) 2015, Intel Corporation
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 *     * Redistributions of source code must retain the above copyright notice,
 *       this list of conditions and the following disclaimer.
 *     * Redistributions in binary form must reproduce the above copyright
 *       notice, this list of conditions and the following disclaimer in the
 *       documentation and/or other materials provided with the distribution.
 *     * Neither the name of Intel Corporation nor the names of its contributors
 *       may be used to endorse or promote products derived from this software
 *       without specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE
 * DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE LIABLE
 * FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL
 * DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR
 * SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER
 * CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY,
 * OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE USE
 * OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
*****************************************************************************/

#ifndef __FM_FM10000_UTIL_BSM_H
#define __FM_FM10000_UTIL_BSM_H

/* BSM_SCRATCH registers definition */
#define FM10000_SPI_LOCK_STATE              0

/* The BSM_SCRATCH[1] register MUST be used by SW (e.g. BSM, Lanconf, 
 * EEUPDATE, board-manager, API or other software) to take/release PCIE SBUS lock
 * to prevent collisions between various SW components. 
 *
 * PCIE_SBUS_LOCK    1:0       Protect usage of the PCIE_SBUS_XXX registers.
 *                               0: Lock is free
 *                               1: Lock reserved by BSM
 *                               2: Lock reserved by API
 *                               3: Reserved
 * RESERVED          31:2      Not Used. */
#define FM10000_PCIE_SBUS_LOCK_MASK         0x00000003
#define FM10000_PCIE_SBUS_LOCK_FREE         0x00000000
#define FM10000_PCIE_SBUS_LOCK_BSM          0x00000001
#define FM10000_PCIE_SBUS_LOCK_API          0x00000002
#define FM10000_PCIE_SBUS_LOCK_STATE        1

/* The BSM_SCRATCH[2] register MUST be used by SW (e.g. BSM, Lanconf, 
 * EEUPDATE, board-manager, API or other software) to take/release SOFT_RESET lock
 * to prevent collisions between various SW components. 
 *
 * SOFT_RESET_LOCK    1:0       Protect usage of the SOFT_RESET register.
 *                               0: Lock is free
 *                               1: Lock reserved by BSM
 *                               2: Lock reserved by API
 *                               3: Reserved
 * RESERVED          31:2      Not Used. */
#define FM10000_SOFT_RESET_LOCK_MASK        0x00000003
#define FM10000_SOFT_RESET_LOCK_FREE        0x00000000
#define FM10000_SOFT_RESET_LOCK_BSM         0x00000001
#define FM10000_SOFT_RESET_LOCK_API         0x00000002
#define FM10000_SOFT_RESET_LOCK_STATE       2

#define FM10000_REG_PCIE_INIT_STATE_0       363

#define FM10000_BSM_STATUS                  400
#define FM10000_EEPROM_IMAGE_VERSION        401
#define FM10000_MASTER_FW_VERSION           402
#define FM10000_SERDES_FW_VERSION           403
#define FM10000_SERDES_STATUS_1             404
#define FM10000_SERDES_STATUS_2             405
#define FM10000_SERDES_STATUS_3             406
#define FM10000_SERDES_STATUS_4             407
#define FM10000_PCIE_MASTER_STATUS          408
#define FM10000_PCIE_SERDES_STATUS          409
#define FM10000_DE_COLD_RESET_STATUS        430
#define FM10000_SBUS_RESET_STATUS           431
#define FM10000_MEMORY_REPAIR_STATUS        432
#define FM10000_MEMORY_INIT_STATUS          433
#define FM10000_PCIE_PCS_DIS_STATUS         434
#define FM10000_PCIE_MASTER_FW_DL_STATUS    435
#define FM10000_PCIE_FW_CHECK_STATUS        436
#define FM10000_PCIE_SERDES_FW_DL_STATUS    437
#define FM10000_PCIE_SERDES_INIT_STATUS     438
#define FM10000_PCIE_PCS_EN_STATUS          439
#define FM10000_PCIE_DE_WARM_RESET_STATUS   440
#define FM10000_PCIE_ISR_STATUS_0           441
#define FM10000_PCIE_ISR_STATUS_1           442
#define FM10000_PCIE_ISR_STATUS_2           443
#define FM10000_PCIE_ISR_STATUS_3           444
#define FM10000_PCIE_ISR_STATUS_4           445
#define FM10000_PCIE_ISR_STATUS_5           446
#define FM10000_PCIE_ISR_STATUS_6           447
#define FM10000_PCIE_ISR_STATUS_7           448
#define FM10000_PCIE_ISR_STATUS_8           449
#define FM10000_SERDES_OOR_STATUS_PASS_1    450
#define FM10000_SERDES_OOR_STATUS_PASS_2    451

/* Error status of the two possible locks taken by SW.
 *
 * SBUS_LOCK_ERR            0      Error while taking the SBUS_PCIE lock if =1.
 * SBUS_LOCK_ERR_CNT        7:1    Number of errors while taking SBUS_PCIE lock.
 *                                 Overflow causes wrap around.   
 * SOFT_RESET_LOCK_ERR      8      Error while taking the SOFT_RESET lock if =1.
 * SOFT_RESET_LOCK_ERR_CNT  15:9   Number of errors while taking SOFT_RESET lock.
 *                                 Overflow causes wrap around.   */
#define FM10000_SW_LOCK_ERR_STATUS          452
#define FM10000_PCIE_EN_REFCLK_STATUS       453
#define FM10000_RE_RESET_MASK_STATUS_1      454
#define FM10000_ISR_ITER_COUNT_STATUS       455

/* BSM_SCRATCH registers filtering masks used for dbg dump */
#define REG_MASK_BSM_LOCKS                (1 << 0)    /* registers 0..1      */
#define REG_MASK_BSM_CONFIG               (1 << 1)    /* registers 10..199   */
#define REG_MASK_BSM_INIT_STATUS          (1 << 2)    /* registers 400..409  */
#define REG_MASK_BSM_INIT_STATUS_ARCHIVE  (1 << 3)    /* registers 430..440  */
#define REG_MASK_BSM_INIT_OOR             (1 << 4)    /* registers 450..451  */

#define REG_MASK_BSM_ISR_STATUS_PCIE0     (1 << 5)    /* register 441 */
#define REG_MASK_BSM_ISR_STATUS_PCIE1     (1 << 6)    /* register 442 */
#define REG_MASK_BSM_ISR_STATUS_PCIE2     (1 << 7)    /* register 443 */
#define REG_MASK_BSM_ISR_STATUS_PCIE3     (1 << 8)    /* register 444 */
#define REG_MASK_BSM_ISR_STATUS_PCIE4     (1 << 9)    /* register 445 */
#define REG_MASK_BSM_ISR_STATUS_PCIE5     (1 << 10)   /* register 446 */
#define REG_MASK_BSM_ISR_STATUS_PCIE6     (1 << 11)   /* register 447 */
#define REG_MASK_BSM_ISR_STATUS_PCIE7     (1 << 12)   /* register 448 */
#define REG_MASK_BSM_ISR_STATUS_PCIE8     (1 << 13)   /* register 449 */
#define REG_MASK_BSM_ISR_PCIE_ENABLED     (1 << 14)   /* only enabled PCIEs */

/* all PCIE ISR registers <441..449>*/
#define REG_MASK_BSM_PCIE_ISR_STATUS      (REG_MASK_BSM_ISR_STATUS_PCIE0    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE1    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE2    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE3    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE4    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE5    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE6    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE7    | \
                                           REG_MASK_BSM_ISR_STATUS_PCIE8)
/* all init registers */
#define REG_MASK_BSM_INIT_ALL             (REG_MASK_BSM_LOCKS               | \
                                           REG_MASK_BSM_CONFIG              | \
                                           REG_MASK_BSM_INIT_STATUS         | \
                                           REG_MASK_BSM_INIT_STATUS_ARCHIVE | \
                                           REG_MASK_BSM_ISR_PCIE_ENABLED    | \
                                           REG_MASK_BSM_INIT_OOR)

/* BSM Scratch dbg services */
fm_status fm10000DbgDumpBsmScratch(fm_int                    sw,
                                   fm_registerReadUINT32Func readFunc,
                                   fm_uint32                 regMask);
fm_status fm10000DbgPollBsmStatus(fm_int                    sw,
                                  fm_registerReadUINT32Func readFunc,
                                  fm_uint32                 miliSec);
fm_status fm10000DbgPollLtssm(fm_int                    sw,
                              fm_registerReadUINT32Func readFunc,
                              fm_int                    pep, 
                              fm_uint32                 miliSec);
fm_status fm10000DbgPollReset(fm_int                     sw,
                              fm_registerReadUINT32Func  readFunc,
                              fm_registerWriteUINT32Func writeFunc,
                              fm_int                     pep, 
                              fm_uint32                  miliSec);

#endif /* __FM_FM10000_UTIL_BSM_H */

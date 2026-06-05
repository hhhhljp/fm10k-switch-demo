# FM10K Switch Demo

基于 Intel FM10K 系列交换芯片的最小启动示例工程。完成 SDK 初始化、交换机拉 UP、启用所有端口。

## 前置条件

1. `build-essential` 已安装（`gcc` + `make`）
2. `libFocalpointSDK.so`、`libLTStdPlatform.so` 已部署到 `/lib` 和 `/lib64`，且 `ldconfig` 可找到
3. `fm_platform_attributes.cfg` 已部署到 `/etc/rdi/`

## 编译

```bash
make
```

## 运行

```bash
./fm10k-switch-demo
```

输出示例：

```
============================================
 FM10K Switch Minimal Demo
============================================
[1/5] fmOSInitialize...
[2/5] create semaphore...
[3/5] fmInitialize...
[4/5] switch scan...
[5/5] wait switch UP + port hardware init...
  switch 0 UP — model=2, 48 ports
  port hardware (SerDes/PHY) initialized

SDK init OK

Enabling 48 ports...
  48/48 ports enabled

============================================
 Demo complete — switch UP, all ports enabled.
============================================
```

## 清理

```bash
make clean
```

## 工程结构

```
fm10k-switch-demo/
├── README.md                # 本文件
├── Makefile                 # 编译规则
├── demo.c                   # 主程序（单文件）
└── sdk/                     # SDK 编译依赖
    ├── include/             # 头文件
    └── lib/
        └── libsupport.a     # 静态库
```

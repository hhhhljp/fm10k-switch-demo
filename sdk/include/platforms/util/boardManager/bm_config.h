/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            bm_config.h
 * Creation Date:   May 19, 2014
 * Description:     Config structure for board manager.
 *
 * Copyright (c) 2014 - 2015, Intel Corporation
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

#ifndef __BM_CONFIG_H
#define __BM_CONFIG_H

#include <platforms/util/fm_util.h>
#include <platforms/util/fm_util_pca.h>

#define BM_ERROR(...)  fmLogMessage(0, FM_LOG_LEVEL_ERROR, __FILE__, __func__, __LINE__, __VA_ARGS__);
#define BM_WARN(...)   fmLogMessage(0, FM_LOG_LEVEL_WARNING, __FILE__, __func__, __LINE__, __VA_ARGS__);
#define BM_INFO(...)   fmLogMessage(0, FM_LOG_LEVEL_INFO, __FILE__, __func__, __LINE__, __VA_ARGS__);
#define BM_DEBUG(...)  fmLogMessage(0, FM_LOG_LEVEL_DEBUG, __FILE__, __func__, __LINE__, __VA_ARGS__);
#define BM_PRINT(...)  fmLogMessage(0, FM_LOG_LEVEL_PRINT, __FILE__, __func__, __LINE__, __VA_ARGS__);

#define BM_DBG(_level, ...) \
    if (_level < cfg->debug) BM_PRINT(__VA_ARGS__)

#define BM_MAX_NAME_LEN             256
#define BM_MAX_MODULE               16
#define BM_MAX_NUM_I2C_BUS          4
#define BM_MAX_NUM_SW               2
#define BM_MAX_NUM_FPGA             2
#define BM_MAX_NUM_FAN              8
#define BM_MAX_NUM_RETIMER          8
#define BM_MAX_NUM_VRM              8
#define BM_MAX_NUM_PSU              4
#define BM_MAX_NUM_ADC              8
#define BM_MAX_NUM_SPM              2
#define BM_MAX_NUM_FRU              2
#define BM_MAX_NUM_TEMP             8
#define BM_MAX_BUS_SEL              8
#define BM_MAX_NUM_PCA_MUX          8
#define BM_MAX_NUM_PCA_IO           8
#define BM_MAX_NUM_TEMP_SENSOR      16
#define BM_MAX_NUM_VOLTAGE_SENSOR   16
#define BM_MAX_NUM_CURRENT_SENSOR   16
#define BM_MAX_NUM_POWER_SENSOR     8
#define BM_MAX_NUM_RPM_SENSOR       8
#define BM_MAX_NUM_VOLTAGE_CONTROL  8

/* MUX index not used */
#define MUX_ID_NA       0xffffffff

#define I2C_CMD         "i2c"
#define SW_CMD          "sw"
#define FPGA_CMD        "fpga"
#define VRM_CMD         "vrm"
#define FAN_CMD         "fan"
#define RETIMER_CMD     "retimer"
#define PSU_CMD         "psu"
#define SENSOR_CMD      "sensor"
#define CONTROL_CMD     "ctrl"
#define SPM_CMD         "spm"
#define FRU_CMD         "fru"

typedef void (*bm_setDebugFunc)(fm_int value);

typedef fm_status (*bm_fpgaCmdFunc)(fm_uintptr handle,
                                    fm_utilRegRead32Func fpgaRead,
                                    fm_utilRegWrite32Func fpgaWrite,
                                    fm_text*cmdToks,
                                    fm_uint numToks,
                                    void *args,
                                    fm_uint argsSize);

typedef fm_text (*bm_getRegNameFunc)(fm_uint regOff);
typedef const fmUtilRegisterField *(*bm_getRegFieldsFunc)(fm_uint regOff);
typedef fm_status (*bm_dumpRegFieldsFunc)(fm_uint regOff, fm_uint32 val);

typedef fm_status (*bm_fanCmdFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text   *cliToks,
                                   fm_uint    numToks,
                                   void      *args,
                                   fm_uint    argsSize);

typedef fm_status (*bm_retimerCmdFunc)(fm_uintptr handle,
                                       fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                       fm_uint    device,
                                       fm_uint    eepromAddr,
                                       fm_text   *cliToks,
                                       fm_uint    numToks,
                                       void      *args,
                                       fm_uint    argsSize);

typedef fm_status (*bm_vrmCmdFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text   *cliToks,
                                   fm_uint    numToks,
                                   void      *args,
                                   fm_uint    argsSize);

typedef fm_status (*bm_psuCmdFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text   *cliToks,
                                   fm_uint    numToks,
                                   void      *args,
                                   fm_uint    argsSize);

typedef fm_status (*bm_spmCmdFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text   *cliToks,
                                   fm_uint    numToks,
                                   void      *args,
                                   fm_uint    argsSize);

typedef fm_status (*bm_fruCmdFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text   *cliToks,
                                   fm_uint    numToks,
                                   void      *args,
                                   fm_uint    argsSize);

typedef fm_status (*bm_setVoltFunc)(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                    fm_uint    device,
                                    fm_text    idName,
                                    fm_uint    mVolt);

typedef fm_status (*bm_getVoltFunc)(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                    fm_uint    device,
                                    fm_text    idName,
                                    fm_uint   *mVolt);

typedef fm_status (*bm_getAmpFunc)(fm_uintptr handle,
                                   fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                   fm_uint    device,
                                   fm_text    idName,
                                   fm_uint   *mAmp);

typedef fm_status (*bm_getWattFunc)(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                    fm_uint    device,
                                    fm_text    idName,
                                    fm_uint   *mWatt);

typedef fm_status (*bm_tempCmdFunc)(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                    fm_uint    device,
                                    fm_text   *cliToks,
                                    fm_uint    numToks,
                                    void      *args,
                                    fm_uint    argsSize);

typedef fm_status (*bm_getTempFunc)(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                    fm_uint    device,
                                    fm_text    idName,
                                    fm_int    *mCelsius);

typedef fm_status (*bm_getAdcMeasFunc)(fm_uintptr handle,
                                       fm_utilI2cWriteReadHdnlFunc i2cFunc,
                                       fm_uint    device,
                                       fm_text    idName,
                                       fm_int    *val);

typedef fm_status (*bm_getFpgaMeasFunc)(fm_uintptr handle,
                                        fm_utilRegRead32Func fpgaRead,
                                        fm_utilRegWrite32Func fpgaWrite,
                                        fm_text    idName,
                                        fm_int    *val);

typedef fm_status (*bm_doSpiOpCode)(fm_uintptr            handle,
                                    fm_utilRegRead32Func  fpgaRead,
                                    fm_utilRegWrite32Func fpgaWrite,
                                    fm_byte              *data,
                                    fm_uint               numWrite, /* Opcode */
                                    fm_uint               numRead);

typedef fm_status (*bm_readSpiFlash)(fm_uintptr             handle,
                                     fm_utilRegRead32Func   readFunc,
                                     fm_utilRegWrite32Func  writeFunc,
                                     fm_uint                address,
                                     fm_byte               *value,
                                     fm_int                 len,
                                     fm_int                 freq);

typedef fm_status (*bm_writeSpiFlash)(fm_uintptr             handle,
                                      fm_utilRegRead32Func   readFunc,
                                      fm_utilRegWrite32Func  writeFunc,
                                      fm_uint                address,
                                      fm_byte               *value,
                                      fm_int                 len,
                                      fm_int                 freq);


typedef fm_status (*bm_lockSpiPeripheral)(fm_uintptr                    handle,
                                          fm_utilSpiPeripheralLockOwner owner,
                                          fm_utilRegRead32Func          readFunc,
                                          fm_utilRegWrite32Func         writeFunc);

typedef fm_status (*bm_unlockSpiPeripheral)(fm_uintptr                    handle,
                                            fm_utilSpiPeripheralLockOwner owner,
                                            fm_utilRegRead32Func          readFunc,
                                            fm_utilRegWrite32Func         writeFunc);

typedef fm_status (*bm_disableBsmInterrupts)(fm_uintptr            handle,
                                             fm_uint32             bsmIntMask[2],
                                             fm_utilRegRead32Func  readFunc,
                                             fm_utilRegWrite32Func writeFunc);

typedef fm_status (*bm_restoreBsmInterrupts)(fm_uintptr            handle,
                                             fm_uint32             bsmIntMask[2],
                                             fm_utilRegWrite32Func writeFunc);

typedef fm_status (*bm_pollBsmInterrupts)(fm_uintptr            handle,
                                          fm_utilRegRead32Func  readFunc,
                                          fm_utilRegWrite32Func writeFunc,
                                          fm_uint32             bsmIntMask[2],
                                          fm_timestamp *        start,
                                          fm_uint32 *           pollCnt,
                                          fm_bool *             disabledBsmInterrupts);


typedef enum
{
    BM_DEVICE_TYPE_UNKNOWN = 0, /* Default */
    BM_DEVICE_TYPE_FAN,
    BM_DEVICE_TYPE_VRM,
    BM_DEVICE_TYPE_PSU,
    BM_DEVICE_TYPE_FPGA,
    BM_DEVICE_TYPE_ADC,
    BM_DEVICE_TYPE_SPM,
    BM_DEVICE_TYPE_FRU,
    BM_DEVICE_TYPE_TEMP,
} bm_deviceType;

typedef struct
{
    /* if this mux is behind another mux */
    fm_uint         index;

    /* mux value of the parent to enable to this mux */
    fm_uint         value;

} bm_parentMux;


/***** PCA MUX device configuration *****/
typedef struct
{
    /* PCA device type */
    fm_pcaMuxModel  model;

    /* i2c bus where the device is located */
    fm_uint         bus;

    /* I2C address of the device */
    fm_uint         device;

    /* if this mux is behind another mux */
    bm_parentMux    parentMux;

    /* default or disabled value */
    fm_byte         initVal;

} bm_pcaMux;


typedef struct
{
    fm_uint                         numMux;
    bm_pcaMux                       pcaNo[BM_MAX_NUM_PCA_MUX];

} bm_pcaMuxConfig;


/***** PCA I/O device configuration *****/
typedef struct
{
    /* PCA device type */
    fm_pcaIoModel  model;

    /* i2c bus where the device is located */
    fm_uint         bus;

    /* I2C address of the device */
    fm_uint         device;

    /* if this device is behind a mux */
    bm_parentMux    parentMux;

} bm_pcaIo;


typedef struct
{
    fm_uint                         numIo;
    bm_pcaIo                        pcaNo[BM_MAX_NUM_PCA_IO];

} bm_pcaIoConfig;



/***** ADC device configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* i2c bus where the device is located */
    fm_uint                         bus;

    /* I2C address of the device */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;

    /* function to read measurement */
    bm_getAdcMeasFunc               getMeasFunc;

} bm_adc;


typedef struct
{
    fm_uint                         numAdc;
    bm_adc                          adcNo[BM_MAX_NUM_ADC];

} bm_adcConfig;



/***** I2C bus configuration *****/
typedef struct
{
    fm_char                         devName[BM_MAX_NAME_LEN];
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_uintptr                      handle;
    fm_utilI2cWriteReadHdnlFunc     writeReadFunc;
    bm_setDebugFunc                 setDebugFunc;

} bm_i2cBusConfig;

typedef struct
{
    fm_uint                         numBus;
    bm_i2cBusConfig                 bus[BM_MAX_NUM_I2C_BUS];

} bm_i2cConfig;


/***** FPGA configuration *****/
typedef struct
{
    fm_char                         devName[BM_MAX_NAME_LEN];
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    fm_uintptr                      handle;
    fm_utilRegRead32Func            readFunc;
    fm_utilRegWrite32Func           writeFunc;
    fm_utilRegRead32MultFunc        readMultFunc;
    fm_utilRegWrite32MultFunc       writeMultFunc;
    fm_uint                         regAddrMin;
    fm_uint                         regAddrMax;
    bm_getRegNameFunc               getRegNameFunc;
    bm_getRegFieldsFunc             getRegFieldsFunc;
    bm_dumpRegFieldsFunc            dumpRegFieldsFunc;

    /* function to access registers and other debug features */
    bm_fpgaCmdFunc                  cmdFunc;

    /* function to read measurement */
    bm_getFpgaMeasFunc               getMeasFunc;


} bm_fpga;

typedef struct
{
    fm_uint                         numFpga;
    bm_fpga                         fpgaNo[BM_MAX_NUM_FPGA];

} bm_fpgaConfig;


/***** Switch configuration *****/
typedef struct
{
    fm_char                         devName[BM_MAX_NAME_LEN];
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;

    /* Using I2C, if applicable */
    fm_uintptr                      handleI2c;
    fm_utilRegRead32Func            readFuncI2c;
    fm_utilRegWrite32Func           writeFuncI2c;

    /* Using memmap, if applicable */
    fm_uintptr                      handleMemmap;
    fm_utilRegRead32Func            readFuncMemmap;
    fm_utilRegWrite32Func           writeFuncMemmap;

    /* Using EBI, if applicable */
    fm_uintptr                      handleEbi;
    fm_utilRegRead32Func            readFuncEbi;
    fm_utilRegWrite32Func           writeFuncEbi;

    bm_doSpiOpCode                  doSpiOpCode;
    bm_readSpiFlash                 readSpiFlash;
    bm_writeSpiFlash                writeSpiFlash;
    bm_lockSpiPeripheral            lockSpiPeripheral;
    bm_unlockSpiPeripheral          unlockSpiPeripheral;
    bm_disableBsmInterrupts         disableBsmInterrupts;
    bm_restoreBsmInterrupts         restoreBsmInterrupts;
    bm_pollBsmInterrupts            pollBsmInterrupts;
} bm_switch;

typedef struct
{
    fm_uint                         numSw;
    bm_switch                       swNo[BM_MAX_NUM_SW];

} bm_switchConfig;



/***** fan configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;


    /* function to access registers and other debug features */
    bm_fanCmdFunc                   cmdFunc;

    /* function to get temperature */
    bm_getTempFunc                  getTempFunc;

   /* function to get voltage */
    bm_getVoltFunc                  getVoltFunc;

} bm_fan;

typedef struct
{
    fm_uint                         numFan;
    bm_fan                          fanNo[BM_MAX_NUM_FAN];

} bm_fanConfig;


/***** Retimer configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;

    /* I2C device address */
    fm_uint                         eepromAddr;

    /* function to access registers and other debug features */
    bm_retimerCmdFunc               cmdFunc;

} bm_retimer;

typedef struct
{
    fm_uint                         numRetimer;
    bm_retimer                      retimerNo[BM_MAX_NUM_RETIMER];

} bm_retimerConfig;


/***** Power supply controller configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;


    /* function to access registers and other debug features */
    bm_vrmCmdFunc                   cmdFunc;

    /* function to get voltage */
    bm_setVoltFunc                  setVoltFunc;

    /* function to get voltage */
    bm_getVoltFunc                  getVoltFunc;

    /* function to get current */
    bm_getAmpFunc                   getAmpFunc;

    /* function to get power */
    bm_getWattFunc                  getWattFunc;

    /* function to get temperature */
    bm_getTempFunc                  getTempFunc;

} bm_vrm;


typedef struct
{
    fm_uint                         numVrm;
    bm_vrm                          vrmNo[BM_MAX_NUM_VRM];

} bm_vrmConfig;


/***** Power supply unit configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;


    /* function to access registers and other debug features */
    bm_psuCmdFunc                   cmdFunc;

    /* function to get voltage */
    bm_getVoltFunc                  getVoltFunc;

    /* function to get current */
    bm_getAmpFunc                   getAmpFunc;

    /* function to get power */
    bm_getWattFunc                  getWattFunc;

    /* function to get temperature */
    bm_getTempFunc                  getTempFunc;

} bm_psu;


typedef struct
{
    fm_uint                         numPsu;
    bm_psu                          psuNo[BM_MAX_NUM_PSU];

} bm_psuConfig;


/***** System Power Management and protection *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;


    /* function to access registers and other debug features */
    bm_spmCmdFunc                   cmdFunc;

    /* function to get voltage */
    bm_setVoltFunc                  setVoltFunc;

    /* function to get voltage */
    bm_getVoltFunc                  getVoltFunc;

    /* function to get current */
    bm_getAmpFunc                   getAmpFunc;

    /* function to get power */
    bm_getWattFunc                  getWattFunc;

    /* function to get temperature */
    bm_getTempFunc                  getTempFunc;

} bm_spm;


typedef struct
{
    fm_uint                         numSpm;
    bm_spm                          spmNo[BM_MAX_NUM_SPM];

} bm_spmConfig;


/***** Field Replaceable Unit EEPROM  *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;


    /* function to access registers and other debug features */
    bm_fruCmdFunc                   cmdFunc;

} bm_fru;

typedef struct
{
    fm_uint                         numFru;
    bm_fru                          fruNo[BM_MAX_NUM_FRU];

} bm_fruConfig;

/***** Temperature Sensor Device configuration *****/
typedef struct
{
    fm_char                         name[BM_MAX_NAME_LEN];
    fm_char                         model[BM_MAX_NAME_LEN];

    /* I2C bus device is on */
    fm_uint                         bus;

    /* I2C device address */
    fm_uint                         device;

    /* if this device is behind a mux */
    bm_parentMux                    parentMux;

    /* function to access registers and other debug features */
    bm_tempCmdFunc                  cmdFunc;

    /* function to get temperature */
    bm_getTempFunc                  getTempFunc;

} bm_temp;

typedef struct
{
    fm_uint                         numTemp;
    bm_temp                         tempNo[BM_MAX_NUM_TEMP];

} bm_tempConfig;

/***** Temperature sensor configuration *****/
typedef struct
{
    /* sensor description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the sensor */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* Any pre-scaling offset, 0 is not applicable */
    fm_float                        offset;

    /* Any scaling factor, 0 is not applicable */
    fm_float                        scaleFactor;

    /* Any post-scaling offset, 0 is not applicable */
    fm_float                        finalOffset;
    
    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;


} bm_tempSensor;


typedef struct
{
    fm_uint                         numSensor;
    bm_tempSensor                   sensorNo[BM_MAX_NUM_TEMP_SENSOR];

} bm_tempSensorConfig;


/***** Voltage sensor configuration *****/
typedef struct
{
    /* sensor description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the sensor */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* Any scaling factor, 0 is not applicable */
    fm_float                        scaleFactor;

    /* Any post-scaling offset, 0 is not applicable */
    fm_float                        finalOffset;
    
    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;

} bm_voltageSensor;


typedef struct
{
    fm_uint                         numSensor;
    bm_voltageSensor                sensorNo[BM_MAX_NUM_VOLTAGE_SENSOR];

} bm_voltageSensorConfig;



/***** Current sensor configuration *****/
typedef struct
{
    /* sensor description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the sensor */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* Any scaling factor, 0 is not applicable */
    fm_float                        scaleFactor;

    /* Any post-scaling offset, 0 is not applicable */
    fm_float                        finalOffset;
    
    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;

} bm_currentSensor;


typedef struct
{
    fm_uint                         numSensor;
    bm_currentSensor                sensorNo[BM_MAX_NUM_CURRENT_SENSOR];

} bm_currentSensorConfig;



/***** Power sensor configuration *****/
typedef struct
{
    /* sensor description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the sensor */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* Any scaling factor, 0 is not applicable */
    fm_float                        scaleFactor;

    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;

} bm_powerSensor;


typedef struct
{
    fm_uint                         numSensor;
    bm_powerSensor                  sensorNo[BM_MAX_NUM_POWER_SENSOR];

} bm_powerSensorConfig;



/***** Voltage control configuration *****/
typedef struct
{
    /* control description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the control */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;

} bm_voltageControl;

typedef struct
{
    fm_uint                         numCtrl;
    bm_voltageControl               ctrlNo[BM_MAX_NUM_VOLTAGE_CONTROL];

} bm_voltageCtrlConfig;


/***** RPM control configuration *****/
typedef struct
{
    /* control description */
    fm_char                         name[BM_MAX_NAME_LEN];

    /* source device name */
    fm_char                         sourceDev[BM_MAX_NAME_LEN];

    /* The ID name of the control */
    fm_char                         sourceIdName[BM_MAX_NAME_LEN];

    /* These fields below are derived from sourceDev field */
    /* The sensor on which device type */
    bm_deviceType                   sourceType;

    /* The sensor index on the given device */
    fm_uint                         sourceIdx;

} bm_rpmSensor;

typedef struct
{
    fm_uint                         numSensor;
    bm_rpmSensor                    sensorNo[BM_MAX_NUM_RPM_SENSOR];

} bm_rpmSensorConfig;


/***** CLI configuration *****/

typedef struct
{
#define BM_MAX_PROMP_LEN 64
    fm_char        baseModule[BM_MAX_PROMP_LEN];
    fm_uint        defaultBus;
    fm_uint        defaultDev;
    fm_uint        deviceIndex;

} bm_cliConfig;


/***** Server configuration *****/

typedef struct
{
    fm_uint                         udpPort;
    fm_char                         bindAddr[BM_MAX_NAME_LEN];
#define BM_REPLY_BUF_LEN   10000
    fm_char                         replyBuf[BM_REPLY_BUF_LEN];
    fm_uint                         replyBufLen;

} bm_serverConfig;



typedef struct
{
    fm_bool                         quiet; /* Don't output any info messages */
    fm_uint                         debug;

    /* File locking to share resources with other applications */
    fm_char                         fileLockName[BM_MAX_NAME_LEN];
    int                             fileLock;

    /* PCA mux configuration */
    bm_pcaMuxConfig                 pcaMux;

    /* PCA IO configuration */
    bm_pcaIoConfig                  pcaIo;

    /* ADC configuration */
    bm_adcConfig                    adc;

    fm_uint                         numModule;
    fm_char                         moduleList[BM_MAX_MODULE][BM_MAX_NAME_LEN];

    /* Module configuration */
    bm_i2cConfig                    i2c;
    bm_fpgaConfig                   fpga;
    bm_switchConfig                 sw;
    bm_fanConfig                    fan;
    bm_vrmConfig                    vrm;
    bm_psuConfig                    psu;
    bm_retimerConfig                retimer;

    /* System Power Management configuration */
    bm_spmConfig                    spm;

    /* Field Replacable Unit EEPROM */
    bm_fruConfig                    fru;

    /* Temperature Sensor Device */
    bm_tempConfig                   temp;

    /* Sensor configuration */
    bm_tempSensorConfig             temperature;
    bm_voltageSensorConfig          voltage;
    bm_currentSensorConfig          current;
    bm_powerSensorConfig            power;
    bm_rpmSensorConfig              rpm;
    
    /* Control configuration */
    bm_voltageCtrlConfig            voltageCtrl;

    /* CLI configuration */
    bm_cliConfig                    cli;

    /* Server configuration */
    bm_serverConfig                 server;

} bm_config;


bm_config *bmGetConfig(void);
void bmClearConfig(bm_config *cfg);
fm_status bmLoadConfig(bm_config *cfg);
fm_status bmDumpConfig(bm_config *cfg, fm_text filter, fm_uint level);
fm_status bmConfigInit(bm_config *cfg);

fm_status bmLoadScript(bm_config *cfg, fm_text fileName);


/* Not right location */
fm_int64 fmGetTimeDiffUsec(const fm_timestamp *tE,
                           const fm_timestamp *tS);

#endif /* ___BM_CONFIG_H */

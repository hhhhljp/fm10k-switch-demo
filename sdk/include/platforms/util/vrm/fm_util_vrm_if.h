/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            fm_util_vrm_if.h
 * Creation Date:   August 2014
 * Description:     Infineon voltage regulator module functions
 *
 * INTEL CONFIDENTIAL
 * Copyright 2014  Intel Corporation. All Rights Reserved.
 *
 * The source code contained or described herein and all documents related
 * to the source code ("Material") are owned by Intel Corporation or its
 * suppliers or licensors. Title to the Material remains with Intel
 * Corporation or its suppliers and licensors. The Material contains trade
 * secrets and proprietary and confidential information of Intel or its
 * suppliers and licensors. The Material is protected by worldwide copyright
 * and trade secret laws and treaty provisions. No part of the Material may
 * be used, copied, reproduced, modified, published, uploaded, posted,
 * transmitted, distributed, or disclosed in any way without Intel's prior
 * express written permission.
 *
 * No license under any patent, copyright, trade secret or other intellectual
 * property right is granted to or conferred upon you by disclosure or
 * delivery of the Materials, either expressly, by implication, inducement,
 * estoppel or otherwise. Any license under such intellectual property rights
 * must be express and approved by Intel in writing.
 *****************************************************************************/

#ifndef __FM_UTIL_VRM_IF_H
#define __FM_UTIL_VRM_IF_H


fm_status fmUtilVrmIfDumpTelemetry(fm_uintptr                  handle,
                                   fm_utilI2cWriteReadHdnlFunc func,
                                   fm_uint                     device,
                                   fm_bool                     detailed);

fm_status fmUtilVrmIfDumpFaults(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     dev,
                                fm_uint                     detailed);

fm_status fmUtilVrmIfDump(fm_uintptr                  handle,
                          fm_utilI2cWriteReadHdnlFunc func,
                          fm_uint                     device,
                          fm_uint                     start,
                          fm_uint                     end);

fm_status fmUtilVrmIfDoConfig(fm_uintptr                  handle,
                              fm_utilI2cWriteReadHdnlFunc func,
                              fm_uint                     device,
                              fm_char *                   filename,
                              fm_bool                     update);

fm_status fmUtilVrmIfCommandHandler(fm_uintptr                  handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint                     device,
                                    fm_text *                   cmdToks,
                                    fm_uint                     numToks,
                                    void *                      args,
                                    fm_uint                     argsSize);

fm_status fmUtilVrmIfSetVoltage(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint                     mVolt);

fm_status fmUtilVrmIfGetVoltage(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint *                   mVolt);

fm_status fmUtilVrmIfGetCurrent(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint *                   mAmp);

fm_status fmUtilVrmIfGetTemperature(fm_uintptr                  handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint                     device,
                                    fm_text                     idName,
                                    fm_int *                    mCelsius);

#endif /* __FM_UTIL_VRM_IF_H */

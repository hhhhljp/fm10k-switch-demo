/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            fm_util_temp_ti.h
 * Creation Date:   August 2014
 * Description:     TI temperature sensor functions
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

#ifndef __FM_UTIL_TEMP_TI_H
#define __FM_UTIL_TEMP_TI_H

fm_status fmUtilTempTiGetTemperature(fm_uintptr                  handle,
                                     fm_utilI2cWriteReadHdnlFunc func,
                                     fm_uint                     device,
                                     fm_text                     idName,
                                     fm_int *                    mCelsius);

fm_status fmUtilTempTi95235GetTemperature(fm_uintptr             handle,
                                          fm_utilI2cWriteReadHdnlFunc func,
                                          fm_uint                device,
                                          fm_text                idName,
                                          fm_int                 *mCelsius);

fm_status fmUtilTempTiCommandHandler(fm_uintptr                  handle,
                                     fm_utilI2cWriteReadHdnlFunc func,
                                     fm_uint                     device,
                                     fm_text *                   cmdToks,
                                     fm_uint                     numToks,
                                     void *                      args,
                                     fm_uint                     argsSize);

#endif /* __FM_UTIL_TEMP_TI_H */

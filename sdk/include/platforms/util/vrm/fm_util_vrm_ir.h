/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            fm_util_vrm_ir.h
 * Creation Date:   June 3, 2013
 * Description:     IR power controller functions
 *
 * Copyright (c) 2013, Intel Corporation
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

#ifndef __FM_UTIL_VRM_IR_H
#define __FM_UTIL_VRM_IR_H


void fmUtilVrmIrDumpFailCode(fm_byte val, fm_text str);

fm_status fmUtilVrmIrDumpTelemetry(fm_uintptr handle, 
                                   fm_utilI2cWriteReadHdnlFunc func,
                                   fm_uint dev,
                                   fm_bool detailed);

fm_status fmUtilVrmIrDumpFaults(fm_uintptr handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint dev,
                                fm_uint detailed);

fm_status fmUtilVrmIrPMBusSetGamerCmd(fm_uintptr handle,
                                      fm_utilI2cWriteReadHdnlFunc func,
                                      fm_uint dev,
                                      fm_uint mVolt);

fm_status fmUtilVrmIrDumpMtp(fm_uintptr handle,
                             fm_utilI2cWriteReadHdnlFunc func,
                             fm_uint dev);

fm_status fmUtilVrmIrWriteMtp(fm_uintptr handle,
                              fm_utilI2cWriteReadHdnlFunc func,
                              fm_uint dev,
                              fm_bool userMtp);

fm_status fmUtilVrmIrDump(fm_uintptr handle,
                          fm_utilI2cWriteReadHdnlFunc func,
                          fm_uint dev,
                          fm_uint start,
                          fm_uint end);

fm_status fmUtilVrmIrDoConfig(fm_uintptr handle,
                              fm_utilI2cWriteReadHdnlFunc func,
                              fm_uint dev,
                              fm_char *filename,
                              fm_bool update);

fm_status fmUtilVrmIrCommandHandler(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint    device,
                                    fm_text  *cmdToks,
                                    fm_uint    numToks,
                                    void     *args,
                                    fm_uint    argsSize);

fm_status fmUtilVrmIrSetVoltage(fm_uintptr handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint device,
                                fm_text idName,
                                fm_uint mVolt);

fm_status fmUtilVrmIrGetVoltage(fm_uintptr handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint device,
                                fm_text idName,
                                fm_uint*mVolt);

fm_status fmUtilVrmIrGetCurrent(fm_uintptr handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint    device,
                                fm_text    idName,
                                fm_uint   *mAmp);

fm_status fmUtilVrmIrGetTemperature(fm_uintptr handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint    device,
                                    fm_text    idName,
                                    fm_int    *mCelsius);


fm_status fmUtilVrmIrPMBusCommandHandler(fm_uintptr handle,
                                         fm_utilI2cWriteReadHdnlFunc func,
                                         fm_uint device,
                                         fm_text*cmdToks,
                                         fm_uint numToks,
                                         void *args,
                                         fm_uint argsSize);

fm_status fmUtilVrmIrPMBusSetVoltage(fm_uintptr handle,
                                     fm_utilI2cWriteReadHdnlFunc func,
                                     fm_uint    device,
                                     fm_text    idName,
                                     fm_uint    mVolt);

fm_status fmUtilVrmIrPMBusGetVoltage(fm_uintptr handle,
                                     fm_utilI2cWriteReadHdnlFunc func,
                                     fm_uint    device,
                                     fm_text    idName,
                                     fm_uint   *mVolt);

fm_status fmUtilVrmIrPMBusGetCurrent(fm_uintptr handle,
                                     fm_utilI2cWriteReadHdnlFunc func,
                                     fm_uint    device,
                                     fm_text    idName,
                                     fm_uint   *mAmp);

#endif /* __FM_UTIL_VRM_IR_H */

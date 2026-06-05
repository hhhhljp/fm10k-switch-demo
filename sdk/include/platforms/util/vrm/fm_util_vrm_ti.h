/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            fm_util_vrm_ti.h
 * Creation Date:   August 2014
 * Description:     TI voltage regulator module functions
 *
 * Copyright (c) 2014, Intel Corporation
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

#ifndef __FM_UTIL_VRM_TI_H
#define __FM_UTIL_VRM_TI_H


fm_status fmUtilVrmTiDumpTelemetry(fm_uintptr                  handle,
                                   fm_utilI2cWriteReadHdnlFunc func,
                                   fm_uint                     device,
                                   fm_bool                     detailed);

fm_status fmUtilVrmTiDumpFaults(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_bool                     detailed);

fm_status fmUtilVrmTiDump(fm_uintptr                  handle,
                          fm_utilI2cWriteReadHdnlFunc func,
                          fm_uint                     device,
                          fm_uint                     start,
                          fm_uint                     end);

fm_status fmUtilVrmTiDoConfig(fm_uintptr                  handle,
                              fm_utilI2cWriteReadHdnlFunc func,
                              fm_uint                     device,
                              fm_char *                   filename,
                              fm_bool                     update);

fm_status fmUtilVrmTiCommandHandler(fm_uintptr                  handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint                     device,
                                    fm_text *                   cmdToks,
                                    fm_uint                     numToks,
                                    void *                      args,
                                    fm_uint                     argsSize);

fm_status fmUtilVrmTiSetVoltage(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint                     mVolt);

fm_status fmUtilVrmTiGetVoltage(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint *                   mVolt);

fm_status fmUtilVrmTiGetCurrent(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     idName,
                                fm_uint *                   mAmp);

fm_status fmUtilVrmTiGetTemperature(fm_uintptr                  handle,
                                    fm_utilI2cWriteReadHdnlFunc func,
                                    fm_uint                     device,
                                    fm_text                     idName,
                                    fm_int *                    mCelsius);

fm_status fmUtilVrmTiLoadConfig(fm_uintptr                  handle,
                                fm_utilI2cWriteReadHdnlFunc func,
                                fm_uint                     device,
                                fm_text                     fileName);

fm_status fmUtilVrmTiClearFaults(fm_uintptr                  handle,
                                 fm_utilI2cWriteReadHdnlFunc func,
                                 fm_uint                     device);

#endif /* __FM_UTIL_VRM_TI_H */

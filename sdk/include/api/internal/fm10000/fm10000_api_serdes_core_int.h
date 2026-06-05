/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces) */
/*****************************************************************************
 * File:            fm10000_api_serdes_core_int.h
 * Creation Date:   October 22, 2014
 * Description:     low level serdes macros and declarations.
 *
 * Copyright (c) 2007 - 2016, Intel Corporation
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

#ifndef FM10000_API_SERDES_CORE_H
#define FM10000_API_SERDES_CORE_H


fm_status fm10000SerdesSpicoDoCrc(fm_int    sw,
                                  fm_int    serdes);
fm_status fm10000SbmSpicoDoCrc(fm_int           sw,
                               fm_serdesRing    ring,
                               fm_uint          sbusAddr);
fm_status fm10000SwapImageDoCrc(fm_int          sw,
                                fm_serdesRing   ring,
                                fm_uint         sbusAddr,
                                fm_int          swapCrcCode);
fm_status fm10000SerdesResetSpico(fm_int sw,
                                  fm_int serDes);
fm_status fm10000SerdesSpicoSetup(fm_int  sw,
                                  fm_int  serDes);
fm_status fm10000SerdesCheckId(fm_int   sw,
                               fm_int   serDes,
                               fm_bool *pValidId);
fm_status fm10000SerdesEnableSerDesInterrupts(fm_int   sw,
                                              fm_int   serDes);
fm_status fm10000SerdesDisableSerDesInterrupts(fm_int   sw,
                                               fm_int   serDes);
fm_status fm10000SerdesTxRxEnaCtrl(fm_int    sw,
                                   fm_int    serDes,
                                   fm_uint32 enaCtrl);
fm_status fm10000SerdesDisable(fm_int    sw,
                               fm_int    serDes);
fm_status fm10000SerdesSetBitRate(fm_int  sw,
                                  fm_int  serDes,
                                  fm_uint ratSel);
fm_status fm10000SerdesSetWidthMode(fm_int             sw,
                                    fm_int             serDes,
                                    fm_serdesWidthMode widthMode);
fm_status fm10000SerdesSetPllCalibrationMode(fm_int    sw,
                                             fm_int    serDes);
fm_status fm10000SerdesSpicoUploadImage(fm_int           sw,
                                        fm_serdesRing    ring,
                                        fm_int           serdesAddr,
                                        const fm_uint16 *pRomImg,
                                        fm_int           numWords);
fm_status fm10000SbmSpicoUploadImage(fm_int           sw,
                                     fm_serdesRing    ring,
                                     fm_uint          sbusAddr,
                                     const fm_uint16 *pSbmRomImg,
                                     fm_int           sbmNumWords);
fm_status fm10000SerdesSwapUploadImage(fm_int           sw,
                                       fm_serdesRing    ring,
                                       fm_uint          sbusAddr,
                                       const fm_uint16 *pSwapRomImg,
                                       fm_int           swapNumWords);
fm_status fm10000SerdesSwapAltUploadImage(fm_int         sw,
                                          fm_serdesRing    ring,
                                          fm_uint          sbusAddr,
                                          const fm_uint16 *pSwapRomImg,
                                          fm_int           swapNumWords);
fm_status fm10000SbmGetBuildRevisionId(fm_int        sw,
                                       fm_serdesRing ring,
                                       fm_uint      *pValue);
fm_status fm10000SerdesChckCrcVersionBuildId(fm_int     sw,
                                             fm_int     firstSerdes,
                                             fm_int     lastSerdes,
                                             fm_uint32  expectedCodeVersionBuildId);
fm_status fm10000SbmChckCrcVersionBuildId(fm_int     sw,
                                          fm_int     ring,
                                          fm_uint32  expectedCodeVersionBuildId);
fm_status fm10000SwapImageCheckCrc(fm_int     sw,
                                   fm_int     ring,
                                   fm_int     swapCrcCode);
fm_status fm10000SerdesGetTxRxReadyStatus(fm_int   sw,
                                          fm_uint  serdes,
                                          fm_bool *txRdy,
                                          fm_bool *rxRdy);
fm_status fm10000SerdesInitSignalOk(fm_int sw,
                                    fm_int serdes,
                                    fm_int threshold);
fm_status fm10000SerdesGetSignalOk(fm_int   sw,
                                   fm_int   serdes,
                                   fm_bool *pSignalOk);
fm_status fm10000SerdesGetKrTrainingStatus(fm_int   sw,
                                           fm_int   serDes,
                                           fm_bool *pKrSignalOk,
                                           fm_bool *pKrTrainingFailure);
fm_status fm10000SerdesSetLoopbackMode(fm_int              sw,
                                       fm_int              serdes,
                                       fm10000SerdesLbMode mode);
fm_status fm10000SerdesGetLoopbackMode(fm_int               sw,
                                       fm_int               serdes,
                                       fm10000SerdesLbMode *mode);
fm_status fm10000SerdesSetPolarity(fm_int                sw,
                                   fm_int                serdes,
                                   fm10000SerdesPolarity mode);
fm_status fm10000SerdesGetPolarity(fm_int                 sw,
                                   fm_int                 serdes,
                                   fm10000SerdesPolarity *mode);
fm_status fm10000SerdesGetTxEq(fm_int                sw,
                               fm_int                serdes,
                               fm10000SerdesEqSelect select,
                               fm_int               *txEq);
fm_status fm10000SerdesSetTxEq(fm_int                sw,
                               fm_int                serdes,
                               fm10000SerdesEqSelect select,
                               fm_int                txEq);
fm_status fm10000SerdesGetRxTerm(fm_int               sw,
                                 fm_int               serdes,
                                 fm10000SerdesRxTerm *rxTerm);
fm_status fm10000SerdesSetRxTerm(fm_int              sw,
                                 fm_int              serdes,
                                 fm10000SerdesRxTerm rxTerm);
fm_status fm10000SerDesGetBuildRevisionId(fm_int    sw,
                                          fm_int    serdes,
                                          fm_uint  *pValue);
fm_status fm10000SerdesSetBasicCmpMode(fm_int   sw,
                                       fm_int   serdes);
fm_status fm10000SerdesGetTxDataSelect(fm_int                   sw,
                                       fm_int                   serdes,
                                       fm10000SerdesTxDataSelect *dataSel);
fm_status fm10000SerdesGetRxCmpData(fm_int                   sw,
                                    fm_int                   serdes,
                                    fm10000SerdesRxCmpData *cmpData);
fm_status fm10000SerdesSetDataCoreSource(fm_int                  sw,
                                         fm_int                  serdes,
                                         fm10000SerdesSelect     serdesSel);
fm_status fm10000SerdesSetTxDataSelect(fm_int                  sw,
                                       fm_int                  serdes,
                                       fm10000SerdesTxDataSelect dataSel);
fm_status fm10000SerdesSetRxCmpData(fm_int                  sw,
                                    fm_int                  serdes,
                                    fm10000SerdesRxCmpData cmpData);
fm_status fm10000SerdesDisablePrbsGen(fm_int                  sw,
                                      fm_int                  serdes,
                                      fm10000SerdesSelect     serdesSel);
fm_status fm10000SerdesSetUserDataPattern(fm_int sw,
                                          fm_int serdes,
                                          fm10000SerdesSelect serdesSel,
                                          fm_uint32 *pattern10Bit,
                                          fm_int patternSize);
fm_status fm10000SerdesGetErrors(fm_int               sw,
                                 fm_int               serdes,
                                 fm10000SerdesDmaType type,
                                 fm_uint             *counter,
                                 fm_bool              clearCounter);
fm_status fm10000SerdesConfigurePhaseSlip(fm_int    sw,
                                          fm_int    serDes);
fm_status fm10000SpicoRamBist(fm_int                        sw,
                              fm_serdesRing                 ring,
                              fm_uint                       sbusAddr,
                              fm10000SerdesSpicoBistCmdType cmd);
fm_bool   fm10000SerdesSpicoIsRunning(fm_int sw,
                                      fm_int serDes);
fm_bool   fm10000SbmSpicoIsRunning(fm_int sw,
                                   fm_int ring);
fm_status fm10000ConfigurePcslBitSlip(fm_int    sw,
                                      fm_int    serDes);
fm_status fm10000SetSerdesTxPattern(fm_int    sw,
                                    fm_int    serdes,
                                    fm_int    submode,
                                    fm_uint64 customData0,
                                    fm_uint64 customData1);
fm_status fm10000SetSerdesRxPattern(fm_int    sw,
                                    fm_int    serdes,
                                    fm_int    submode,
                                    fm_uint64 customData0,
                                    fm_uint64 customData1);
fm_status fm10000ClearSerdesTxPattern(fm_int sw,
                                      fm_int serdes);
fm_status fm10000ClearSerdesRxPattern(fm_int sw,
                                      fm_int serdes);
fm_status fm10000ResetSerdesErrorCounter(fm_int sw,
                                         fm_int serdes);
fm_status fm10000GetSerdesErrorCounter(fm_int     sw,
                                       fm_int     serdes,
                                       fm_uint32 *counter);
fm_status fm10000SerdesInjectErrors(fm_int              sw,
                                    fm_int              serdes,
                                    fm10000SerdesSelect serdesSel,
                                    fm_uint             numErrors);
fm_status fm10000SerdesReadExt(fm_int     sw,
                               fm_int     serdes,
                               fm_uint    regAddr,
                               fm_uint32 *pValue);
fm_status fm10000SbusReadExt(fm_int     sw,
                             fm_bool    eplRing,
                             fm_uint    sbusAddr,
                             fm_uint    sbusReg,
                             fm_uint32 *pValue);
fm_status fm10000SerdesReadExtInt(fm_int     sw,
                                  fm_int     serdes,
                                  fm_uint    regAddr,
                                  fm_uint32 *pValue);
fm_status fm10000SerdesGetECCErrors(fm_int     sw,
                                    fm_int     serDes,
                                    fm_uint32 *serDesError);
fm_status fm10000SbmGetECCErrors(fm_int     sw,
                                 fm_uint32 *sbmError);
fm_status fm10000SetSerdesCursor(fm_int    sw,
                                 fm_int    serdes,
                                 fm_int    cursor);
fm_status fm10000SetSerdesPreCursor(fm_int    sw,
                                    fm_int    serdes,
                                    fm_int    preCursor);
fm_status fm10000SetSerdesPostCursor(fm_int    sw,
                                     fm_int    serdes,
                                     fm_int    postCursor);

fm_status fm10000SetSerdesLanePolarity(fm_int sw,
                                       fm_int serdes,
                                       fm_bool invertTx,
                                       fm_bool invertRx);
fm_status fm10000SerdesDfeTuningStartICal (fm_int     sw,
                                           fm_int     serDes);
fm_status fm10000SerdesDfeTuningStartPCalSingleExec(fm_int     sw,
                                                    fm_int     serDes);
fm_status fm10000SerdesDfeTuningStartPCalContinuous(fm_int     sw,
                                                    fm_int     serDes);
fm_status fm10000SerdesDfeTuningGetStatus(fm_int     sw,
                                          fm_int     serDes,
                                          fm_uint32 *pDfeStatus);
fm_status fm10000SerdesDfeTuningGetICalStatus(fm_int     sw,
                                              fm_int     serDes,
                                              fm_bool   *pICalStatus);
fm_status fm10000SerdesDfeTuningGetPCalStatus(fm_int     sw,
                                              fm_int     serDes,
                                              fm_bool   *pPCalStatus);
fm_status fm10000SerdesDfeTuningCheckICalConvergence(fm_int     sw,
                                                     fm_int     serDes,
                                                     fm_bool   *pICalSuccessful);
fm_status fm10000SerdesDfeTuningStop(fm_int     sw,
                                     fm_int     serDes);
fm_status fm10000SerdesForcedDfeStop(fm_int       sw,
                                     fm_int       serDes);
fm_status fm10000SerdesDfeTuningConfig(fm_int     sw,
                                       fm_int     serDes);
fm_status fm10000SerdesDfeTuningReset(fm_int     sw,
                                      fm_int     serDes);
fm_status fm10000SerdesGetEyeHeight(fm_int  sw,
                                    fm_int  serDes,
                                    fm_int *pEyeScore,
                                    fm_int *pHeightmV);
fm_status fm10000SerdesGetBistUserPattern(fm_int     sw,
                                          fm_int     serDes,
                                          fm_uint64 *pSerDesBistUserPatternLow,
                                          fm_uint64 *pSerDesBistUserPatternHigh);
fm_status fm10000SerdesSetBistUserPattern(fm_int     sw,
                                          fm_int     serDes,
                                          fm_uint64 *pSerDesBistUserPatternLow,
                                          fm_uint64 *pSerDesBistUserPatternHigh);
fm_status fm10000StopKrTraining(fm_int  sw,
                                fm_int  serdes,
                                fm_bool waitSignalOk);
fm_status fm10000StartKrTraining(fm_int  sw,
                                 fm_int  serDes);
fm_status fm10000SetKrPcalMode(fm_int   sw,
                               fm_int   serDes,
                               fm_int   dfeMode);
fm_status fm10000SerdesSetupKrConfigClause92(fm_int     sw,
                                             fm_int     serDes,
                                             fm_int     relLane,
                                             fm_uint32 *pSeed);
fm_status fm10000SerdesSetupKrConfigClause84(fm_int     sw,
                                             fm_int     serDes,
                                             fm_int     relLane,
                                             fm_uint32 *pSeed);
fm_status fm10000SerdesSetupKrConfig(fm_int       sw,
                                     fm_int       serDes,
                                     fm_bool     *pKrIsRunning);
fm_status fm10000SerDesGetEyeHeightWidth(fm_int     sw,
                                         fm_int     serDes,
                                         fm_int     *pHeigth,
                                         fm_int     *pWidth);
fm_status fm10000SerDesGetEyeDiagram(fm_int                 sw,
                                     fm_int                 serDes,
                                     fm_eyeDiagramSample   *pSampleTable);
fm_status fm10000SerdesConfigureEeeInt(fm_int sw, fm_int serDes);
fm_status fm10000SerdesGetCapturedData(fm_int       sw,
                                       fm_int       serDes,
                                       fm_uint32   *pData10Bit,
                                       fm_uint32   *pNumTransitions);

fm_status fm10000SerdesValidateSignal(fm_int    sw,
                                      fm_int    serDes,
                                      fm_bool  *validSignal);
fm_status fm10000SerdesConfigDfeParam(fm_int    sw,
                                      fm_int    serDes,
                                      fm_int    paramSelector,
                                      fm_int    paramValue);
fm_status fm10000SerdesGetEyeSimpleMetric(fm_int  sw,
                                          fm_int  serDes,
                                          fm_int *pEyeScore,
                                          fm_int *pHeightmV);

fm_status fm10000DbgSerdesDumpStatusInt(fm_int  sw,
                                        fm_int  serdes);
fm_status fm10000DbgSerdesPrnDfeTuningStatusFlags(fm_int       sw,
                                                  fm_int       serDes);
fm_status fm10000DbgSerdesKrDumpRemoteRequests(fm_int       sw,
                                               fm_int       serDes);
fm_status fm10000DbgSerdesPrnKrTrainingStats(fm_int       sw,
                                             fm_int       serDes);
fm_status fm10000DbgSerdesPrnKrTrainingBasicInfo(fm_int       sw,
                                                 fm_int       serDes);
fm_status fm10000DbgSerdesDumpSpicoSbmVersionsInt(fm_int sw,
                                                  fm_int serdes);
fm_status fm10000DbgSerdesDumpRegistersInt(fm_int     sw,
                                           fm_int     serDes);
fm_status fm10000DbgSerdesInitInt(fm_int  sw,
                                  fm_int  serDes,
                                  fm_uint dataWidth,
                                  fm_uint rateSel);
fm_status fm10000DbgSerdesReadSerDesRegisterInt(fm_int     sw,
                                                fm_int     serDes,
                                                fm_uint    regAddr,
                                                fm_uint32 *pValue);
fm_status fm10000DbgSerdesWriteSerDesRegisterInt(fm_int     sw,
                                                 fm_int     serDes,
                                                 fm_uint    regAddr,
                                                 fm_uint32  value);
fm_status fm10000DbgSerdesReadSerDesRegisterInt(fm_int     sw,
                                                fm_int     serDes,
                                                fm_uint    regAddr,
                                                fm_uint32 *pValue);
fm_status fm10000DbgSerdesWriteSerDesRegisterInt(fm_int     sw,
                                                 fm_int     serDes,
                                                 fm_uint    regAddr,
                                                 fm_uint32  value);
fm_status fm10000DbgSerdesReadSBusRegisterInt(fm_int     sw,
                                              fm_int     sbusDevID,
                                              fm_int     devRegID,
                                              fm_uint32 *pValue);
fm_status fm10000DbgSerdesWriteSBusRegisterInt(fm_int     sw,
                                               fm_int     sbusDevID,
                                               fm_int     devRegID,
                                               fm_uint32  value);
fm_status fm10000DbgSerdesInterruptSpicoInt(fm_int      sw,
                                            fm_int      cmd,
                                            fm_int      param,
                                            fm_int      timeout,
                                            fm_uint32  *pResult);

#endif


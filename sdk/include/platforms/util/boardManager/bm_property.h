/* vim:ts=4:sw=4:expandtab
 * (No tabs, indent level is 4 spaces)  */
/*****************************************************************************
 * File:            bm_property.h
 * Creation Date:   September 15, 2014
 * Description:     Handle board manager property loading and processing.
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

#ifndef __BM_PROPERTY_H
#define __BM_PROPERTY_H

#define PROP_BOOL               "bool"
#define PROP_INT                "int"
#define PROP_UINT               "uint"
#define PROP_TEXT               "text"
#define PROP_FLOAT              "float"

fm_status bmLoadProperty(bm_config *cfg, fm_text fileName);
fm_status bmDumpProperty(fm_text filter, fm_uint level);
fm_status bmAddProperty(bm_config *cfg, fm_text property);

fm_bool bmGetBoolProperty(fm_text key, fm_bool defaultValue);
fm_int bmGetIntProperty(fm_text key, fm_int defaultValue);
fm_uint bmGetUintProperty(fm_text key, fm_uint defaultValue);
fm_text bmGetTextProperty(fm_text key, fm_text defaultValue);
fm_float bmGetFloatProperty(fm_text key, fm_float defaultValue);

fm_status bmEncodeProperty(bm_config *cfg, fm_text inFile, fm_text outFile);
fm_status bmDecodeProperty(bm_config *cfg, fm_text inFile, fm_text outFile);

#endif /* ___BM_PROPERTY_H */

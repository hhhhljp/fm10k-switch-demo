/* vim:et:sw=4:ts=4:tw=79:
 * (No tabs, indent level is 4 spaces, text width is 79)  */

/*****************************************************************************
 * File:            fm_support_root_int.h
 * Creation Date:   October 31, 2007
 * Description:     
 *
 * Copyright (c) 2007 - 2011, Intel Corporation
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

#ifndef __FM_FM_SUPPORT_ROOT_INT_H
#define __FM_FM_SUPPORT_ROOT_INT_H

typedef struct _fm_rootSupport {
    /* The support lock handle */
    fm_lock   lock;

    /* The packet processing state */
    fm_uint64 packetState;

    /* The fm_rootSupport initialization state */
    fm_bool   initialize;

    /* The IGMP address type */
    fm_multicastAddressType  igmpType;
} fm_rootSupport;

extern fm_rootSupport fmRootSupport[FM_MAX_NUM_SWITCHES];

#define /* fm_status */ TAKE_SUPPORT_LOCK(/* fm_int  */ switchNum)            \
    fmCaptureLock(&(fmRootSupport[switchNum].lock), FM_WAIT_FOREVER)

#define /* fm_status */ DROP_SUPPORT_LOCK(/* fm_int  */ switchNum)            \
    fmReleaseLock(&(fmRootSupport[switchNum].lock))

#endif /* __FM_FM_SUPPORT_ROOT_INT_H */


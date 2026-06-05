/* vim:et:sw=4:ts=4:tw=79:
 * (No tabs, indent level is 4 spaces, text width is 79)  */

/*****************************************************************************
 * File:            fm_packet_classify_int.h
 * Creation Date:   October 26, 2007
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

#ifndef __FM_FM_PACKET_CLASSIFY_INT_H
#define __FM_FM_PACKET_CLASSIFY_INT_H

#define FM4000_PACKET_TRAP_IGMP     0x86

#define /* int */ __FM_PACKET_P_WORD(/* int  */ p)                            \
    ((p) >> 2)

/**
 * \desc        retrieves a 32-bit word from the packet buffer
 *
 * \param[in]   buffer the packet buffer to retrieve the 32-bit word from
 *
 * \param[in]   p the index of the first byte of the 32-bit word to be
 *              retrieved
 *
 * \return      a 32-bit word
 *
 *****************************************************************************/
#define /* fm_uint32 */ FM_PACKET_GET_WORD(/* fm_buffer *  */ buffer,         \
                                           /* int          */ p)              \
            ( FM_PACKET_GET_BYTE(buffer, (p) + 0) << 24                       \
            | FM_PACKET_GET_BYTE(buffer, (p) + 1) << 16                       \
            | FM_PACKET_GET_BYTE(buffer, (p) + 2) << 8                        \
            | FM_PACKET_GET_BYTE(buffer, (p) + 3) << 0 )

/**
 * \desc        modifies a 32-bit word in the packet buffer
 *
 * \param[in]   buffer the packet buffer to be modified
 *
 * \param[in]   p the index of the first byte of the 32-bit word to be modified
 *
 * \param[in]   value the new value
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_SET_WORD(/* fm_buffer *  */ buffer,              \
                                      /* int          */ p,                   \
                                      /* fm_uint32    */ value)               \
        FM_PACKET_SET_BYTE(buffer, (p) + 0, value >> 24);                     \
        FM_PACKET_SET_BYTE(buffer, (p) + 1, value >> 16);                     \
        FM_PACKET_SET_BYTE(buffer, (p) + 2, value >> 8);                      \
        FM_PACKET_SET_BYTE(buffer, (p) + 3, value >> 0);                      \

/**
 * \desc        advances the packet buffer position pointer to the next 32-bit
 *              word
 *
 * \param[in]   p the packet buffer position pointer to be advanced
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_ADVANCE_P_WORD(/* int  */ p)                     \
    (p) += 4

#define /* int */ __FM_PACKET_P_HALF_WORD(/* int  */ p)                       \
    ((p) >> 1)

#define /* int */ __FM_PACKET_SHIFT_HALF_WORD(/* int  */ p)                   \
    ((1 - (__FM_PACKET_P_HALF_WORD(p) % 2)) << 4)

/**
 * \desc        retrieves a 16-bit half-word from the packet buffer
 *
 * \param[in]   buffer the packet buffer to retrieve the 16-bit half-word from
 *
 * \param[in]   p the index of the first byte of the 16-bit half-word to be
 *              retrieved
 *
 * \return      a 16-bit half-word
 *
 *****************************************************************************/
#define /* fm_uint32 */ FM_PACKET_GET_HALF_WORD(/* fm_buffer *  */ buffer,    \
                                                /* int          */ p)         \
             (FM_PACKET_GET_BYTE(buffer, (p) + 0) << 8                        \
            | FM_PACKET_GET_BYTE(buffer, (p) + 1) << 0)

/**
 * \desc        modifies a 16-bit half-word in the packet buffer
 *
 * \param[in]   buffer the packet buffer to be modified
 *
 * \param[in]   p the index of the first byte of the 16-bit half-word to be
 *              modified
 *
 * \param[in]   value the new value
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_SET_HALF_WORD(/* fm_buffer *  */ buffer,         \
                                           /* int          */ p,              \
                                           /* fm_uint32    */ value)          \
        FM_PACKET_SET_BYTE(buffer, (p) + 0, value >> 8);                           \
        FM_PACKET_SET_BYTE(buffer, (p) + 1, value >> 0);                           \

/**
 * \desc        advances the packet buffer position pointer to the next 16-bit
 *              half-word
 *
 * \param[in]   p the packet buffer position pointer to be advanced
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_ADVANCE_P_HALF_WORD(/* int  */ p)                \
    (p) += 2

#define /* int */ __FM_PACKET_P_BYTE(/* int  */ p)                            \
    (p)

#define /* int */ __FM_PACKET_SHIFT_BYTE(/* int  */ p)                        \
    ((3 - ((p) % 4)) << 3)

/**
 * \desc        retrieves a byte from the packet buffer
 *
 * \param[in]   buffer the packet buffer to retrieve the byte from
 *
 * \param[in]   p the index of the byte to be retrieved
 *
 * \return      a byte
 *
 *****************************************************************************/
#define FM_PACKET_GET_BYTE(/* fm_buffer *  */ buffer,                         \
                           /* int          */ p)                              \
    ((fm_byte *)(buffer)->data)[p]                               
                                  
                                  

/**
 * \desc        modifies a byte in the packet buffer
 *
 * \param[in]   buffer the packet buffer to be modified
 *
 * \param[in]   p the index of the byte to be modified
 *
 * \param[in]   value the new value
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_SET_BYTE( /* fm_buffer *  */ buffer,             \
                                       /* int          */ p,                  \
                                       /* fm_uint32    */ value)              \
   ((fm_byte *)(buffer)->data)[p] = (((fm_byte)(value)) & 0xFF)                              


/**
 * \desc        advances the packet buffer position pointer to the next byte
 *
 * \param[in]   p the packet buffer position pointer to be advanced
 *
 *****************************************************************************/
#define /* void */ FM_PACKET_ADVANCE_P_BYTE(/* int  */ p)                     \
    (p) += 1

#endif /* __FM_FM_PACKET_CLASSIFY_INT_H */

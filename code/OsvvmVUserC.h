// =========================================================================
//
//  File Name:         OsvvmVUserC.h
//  Design Unit Name:
//  Revision:          OSVVM MODELS STANDARD VERSION
//
//  Maintainer:        Simon Southwell email:  simon.southwell@gmail.com
//  Contributor(s):
//     Simon Southwell      simon.southwell@gmail.com
//
//
//  Description:
//      Simulator co-simulation virtual procedure C interface routine
//      definitions and prototypes for user side code.
//
//  Revision History:
//    Date      Version    Description
//    12/2026   2026.12    Initial revision
//
//
//  This file is part of OSVVM.
//
//  Copyright (c) 2026 by [OSVVM Authors](../AUTHORS.md)
//
//  Licensed under the Apache License, Version 2.0 (the "License");
//  you may not use this file except in compliance with the License.
//  You may obtain a copy of the License at
//
//      https://www.apache.org/licenses/LICENSE-2.0
//
//  Unless required by applicable law or agreed to in writing, software
//  distributed under the License is distributed on an "AS IS" BASIS,
//  WITHOUT WARRANTIES OR CONDITIONS OF ANY KIND, either express or implied.
//  See the License for the specific language governing permissions and
//  limitations under the License.
//
// =========================================================================

#ifndef _OSVVM_VUSER_C_H_
#define _OSVVM_VUSER_C_H_

// -------------------------------------------------------------------------
// -------------------------------------------------------------------------

#ifndef SLEEPFOREVER
# ifdef DISABLE_VUSERMAIN_THREAD
# define SLEEPFOREVER            { return; }
# else
# define SLEEPFOREVER            { while(1) VTickC(0x7fffffff, 0, 0, node); }
# endif
#endif

// -------------------------------------------------------------------------
// -------------------------------------------------------------------------

#define ADDRESS_BUS_BURST_WORD_MODE 0
#define ADDRESS_BUS_BURST_BYTE_MODE 1

// -------------------------------------------------------------------------
// INCLUDES
// -------------------------------------------------------------------------

#include <stdint.h>

#include "OsvvmVProc.h"
#include "OsvvmVUserVPrint.h"

#ifdef __cplusplus
extern "C" {
#endif

// -------------------------------------------------------------------------
// FUNCTION PROTOTYPES
// -------------------------------------------------------------------------

// VUser function prototypes

// Function to advance simulation by a number of clock ticks
int       VTickC                         (const uint32_t ticks, const int done, const int error, const uint32_t  node);

// GHDL main support function to wait for simulation to be ready to call
void      VWaitForSimC                   (const uint32_t node);

// OSVVM support function to set the test name
void      VSetTestNameC                  (const char* data, const int bytesize, const uint32_t node);

// OSVVM VC Set- and Get- for model options and burst mode
void      VSetModelOptionsC              (const int option, const int optval, const uint32_t node);
void      VGetModelOptionsC              (const int option, int *optval, const uint32_t node);
void      VGetModelOptionsBoolC          (const int option, int *optval, const uint32_t node);

void      VSetBurstModeC                 (const int mode, const uint32_t node);
int       VGetBurstModeC                 (const uint32_t node);

// Define transaction functions for 32 and 64 bit architecture for byte, half-word, word and double-word
uint8_t   VTransUserC_32_8               (const int op, uint32_t *addr, const uint8_t  data, int* status, const int prot, const uint32_t node);
uint16_t  VTransUserC_32_16              (const int op, uint32_t *addr, const uint16_t data, int* status, const int prot, const uint32_t node);
uint32_t  VTransUserC_32_32              (const int op, uint32_t *addr, const uint32_t data, int* status, const int prot, const uint32_t node);
uint8_t   VTransUserC_64_8               (const int op, uint64_t *addr, const uint8_t  data, int* status, const int prot, const uint32_t node);
uint16_t  VTransUserC_64_16              (const int op, uint64_t *addr, const uint16_t data, int* status, const int prot, const uint32_t node);
uint32_t  VTransUserC_64_32              (const int op, uint64_t *addr, const uint32_t data, int* status, const int prot, const uint32_t node);
uint64_t  VTransUserC_64_64              (const int op, uint64_t *addr, const uint64_t data, int* status, const int prot, const uint32_t node);

// Define burst transaction functions for 32 and 64 bit architecture
void      VTransBurstC_32                (const int op, const int param, const uint32_t addr, uint8_t* data, const int bytesize, const int prot, const uint32_t node);
void      VTransBurstC_64                (const int op, const int param, const uint64_t addr, uint8_t* data, const int bytesize, const int prot, const uint32_t node);

int       VTransGetCountC                (const int op, const uint32_t node);
void      VTransTransactionWaitC         (const int op, const uint32_t node);

// Define stream send/check common transaction functions for byte, half-word, word and double-word
uint8_t   VStreamUserC_8                 (const int op, const uint8_t   data, const int  param,  const uint32_t node);
uint16_t  VStreamUserC_16                (const int op, const uint16_t  data, const int  param,  const uint32_t node);
uint32_t  VStreamUserC_32                (const int op, const uint32_t  data, const int  param,  const uint32_t node);
uint64_t  VStreamUserC_64                (const int op, const uint64_t  data, const int  param,  const uint32_t node);

// Define stream get common transaction functions for byte, half-word, word and double-word
int       VStreamUserGetC_8              (const int op, uint8_t  *rdata, int *status, const uint8_t  wdata, const int param,  const uint32_t node);
int       VStreamUserGetC_16             (const int op, uint16_t *rdata, int *status, const uint16_t wdata, const int param,  const uint32_t node);
int       VStreamUserGetC_32             (const int op, uint32_t *rdata, int *status, const uint32_t wdata, const int param,  const uint32_t node);
int       VStreamUserGetC_64             (const int op, uint64_t *rdata, int *status, const uint64_t wdata, const int param,  const uint32_t node);

// Stream burst send and get common transaction functions
int       VStreamUserBurstSendC          (const int op, const int burst_type, uint8_t* data, const int  bytesize, const int param, const uint32_t node);
int       VStreamUserBurstGetC           (const int op, const int param,      uint8_t* data,       int *bytesize, int* status,     const uint32_t node);

int       VStreamWaitGetCountC           (const int op, const int txnrx, const uint32_t node);

// User interrupt callback registering function
void      VRegInterruptC                 (const pVUserInt_t func, const uint32_t node);

// User cycle count callback registering function
void      VRegUserValueC                 (const pVUser_t func,    const uint32_t node);

#ifdef __cplusplus
}
#endif

#endif

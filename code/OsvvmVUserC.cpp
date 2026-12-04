// =========================================================================
//
//  File Name:         OsvvmVUserC.cpp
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
//      definitions for user side code. Top level VP user thread routines.
//      Sets up connection to queue and calls relevant user function for
//      node number
//
//  Revision History:
//    Date      Version    Description
//    12/2026   ????.??    Initial revision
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

// -------------------------------------------------------------------------
// INCLUDES
// -------------------------------------------------------------------------

#include "OsvvmVUser.h"
#include "OsvvmVUserC.h"

// -------------------------------------------------------------------------
// VWaitForSim()
//
// Wait for the simulator to initialise and have sent the first message
//
// -------------------------------------------------------------------------

void VWaitForSimC(const uint32_t node)
{
    VWaitForSim(node);
}

// -------------------------------------------------------------------------
// VTransUserC_32_8()
//
// C API 8-bit transaction exchange function (32-bit address)
//
// -------------------------------------------------------------------------

uint8_t VTransUserC_32_8 (const int op, uint32_t *addr, const uint8_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserC_32_16()
//
// C API 16-bit transaction exchange function (32-bit address)
//
// -------------------------------------------------------------------------

uint16_t VTransUserC_32_16 (const int op, uint32_t *addr, const uint16_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserC_32_32()
//
// C API 32-bit transaction exchange function (32-bit address)
//
// -------------------------------------------------------------------------

uint32_t VTransUserC_32_32 (const int op, uint32_t *addr, const uint32_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserC_64_8()
//
// C API 8-bit transaction exchange function (64-bit address)
//
// -------------------------------------------------------------------------

uint8_t VTransUserC_64_8 (const int op, uint64_t *addr, const uint8_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserc_64_16()
//
// C API 16-bit transaction exchange function (64-bit address)
//
// -------------------------------------------------------------------------

uint16_t VTransUserC_64_16 (const int op, uint64_t *addr, const uint16_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserC_64_32()
//
// C API 32-bit transaction exchange function (64-bit address)
//
// -------------------------------------------------------------------------

uint32_t VTransUserC_64_32 (const int op, uint64_t *addr, const uint32_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, *addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransUserC_64_64()
//
// C API 64-bit transaction exchange function (64-bit address)
//
// -------------------------------------------------------------------------

uint64_t VTransUserC_64_64 (const int op, uint64_t *addr, const uint64_t data, int* status, const int prot, const uint32_t node)
{
    return VTransUserCommon(op, addr, data, status, prot, node);
}

// -------------------------------------------------------------------------
// VTransBurstC_32()
//
// Common burst transaction exchange function (32-bit address)
//
// -------------------------------------------------------------------------

void VTransBurstC_32 (const int op, const int param, const uint32_t addr, uint8_t* data, const int bytesize, const int prot, const uint32_t node)
{
    VTransBurstCommon(op, param, addr, data, bytesize, prot, node);
    return;
}

// -------------------------------------------------------------------------
// VTransBurstC_64()
//
// Common burst transaction exchange function (64-bit address)
//
// -------------------------------------------------------------------------

void VTransBurstC_64(const int op, const int param, const uint64_t addr, uint8_t* data, const int bytesize, const int prot, const uint32_t node)
{
    VTransBurstCommon(op, param, addr, data, bytesize, prot, node);
    return;
}

// -------------------------------------------------------------------------
// VTransGetCountC
//
// Function to return various counts
// -------------------------------------------------------------------------

int VTransGetCountC (const int op, const uint32_t node)
{
    return VTransGetCount(op, node);
}

// -------------------------------------------------------------------------
// VTransTransactionWaitC
//
// C Function to wait on transactions
// -------------------------------------------------------------------------

void VTransTransactionWaitC(const int op, const uint32_t node)
{
    VTransTransactionWait(op, node);

    return;
}

// -------------------------------------------------------------------------
// VStreamUser_8n()
//
// C API 8-bit byte stream send/check transaction exchange function
//
// -------------------------------------------------------------------------

uint8_t VStreamUserC_8 (const int op, const uint8_t data, const int param, const uint32_t node)
{
    return VStreamUserCommon(op, data, param, node);
}

// -------------------------------------------------------------------------
// VStreamUserGetC_8()
//
// C API 8-bit byte stream get transaction exchange
//
// -------------------------------------------------------------------------

int VStreamUserGetC_8 (int op, uint8_t *rdata, int *status, const uint8_t wdata, const int param, const uint32_t node)
{
    return VStreamUserGetCommon(op, rdata, status, wdata, param, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamUserC_16()
//
// C API 16-bit word stream send/check transaction exchange function
//
// -------------------------------------------------------------------------

uint16_t VStreamUserC_16 (const int op, const uint16_t data, const int param, const uint32_t node)
{
    return VStreamUserCommon(op, data, param, node);
}

// -------------------------------------------------------------------------
// VStreamUserGetC_16()
//
// C API 16-bit word stream get transaction get exchange function
//
// -------------------------------------------------------------------------

int VStreamUserGetC_16 (int op, uint16_t *rdata, int *status, const uint16_t wdata, const int param, const uint32_t node)
{
    return VStreamUserGetCommon(op, rdata, status, wdata, param, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamUserC_32()
//
// C API 32-bit word stream send/check transaction exchange function
//
// -------------------------------------------------------------------------

uint32_t VStreamUserC_32 (const int op, const uint32_t data, const int param, const uint32_t node)
{
    return VStreamUserCommon(op, data, param, node);
}


// -------------------------------------------------------------------------
// VStreamUserGetC_32()
//
// Common 32-bit word stream get transaction exchange function
//
// -------------------------------------------------------------------------

int VStreamUserGetC_32 (int op, uint32_t *rdata, int *status, const uint32_t wdata, const int param, const uint32_t node)
{
    return VStreamUserGetCommon(op, rdata, status, wdata, param, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamUserC_64()
//
// C API 64-bit word send/check transaction exchange function
//
// -------------------------------------------------------------------------

uint64_t VStreamUserC_64(const int op, const uint64_t data, const int param, const uint32_t node)
{
    return VStreamUserCommon(op, data, param, node);
}

// -------------------------------------------------------------------------
// VStreamUserGetC_64()
//
// C API 64-bit word stream get transaction exchange function
//
// -------------------------------------------------------------------------

int VStreamUserGetC_64 (int op, uint64_t *rdata, int *status, const uint64_t wdata, const int param,  const uint32_t node)
{
    return VStreamUserGetCommon(op, rdata, status, wdata, param, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamUserBurstSendC()
//
// C API function for Send/Check related stream transactions
// -------------------------------------------------------------------------

int VStreamUserBurstSendC (const int op, const int burst_type, uint8_t* data, const int bytesize, const int param, const uint32_t node)
{
    return VStreamUserBurstSendCommon(op, burst_type, data, bytesize, param, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamUserBurstGetC()
//
// C API function for Get related stream transactions
// -------------------------------------------------------------------------

int VStreamUserBurstGetC (const int op, const int param, uint8_t* data, int *bytesize, int* status, const uint32_t node)
{
    return VStreamUserBurstGetCommon(op, param, data, bytesize, status, node) ? 1 : 0;
}

// -------------------------------------------------------------------------
// VStreamWaitGetCountC()
//
// C API function for transaction wait and get count operation exchange
//
// -------------------------------------------------------------------------

int VStreamWaitGetCountC (const int op, const int txnrx, const uint32_t node)
{
     return VStreamWaitGetCount(op, txnrx ? true : false, node);
}

// -------------------------------------------------------------------------
// VTickC()
//
// C API function to invoke a tick message exchange
//
// -------------------------------------------------------------------------

int VTickC (const uint32_t ticks, const int done, const int error, const uint32_t node)
{
    return VTick(ticks, done ? true : false, error ? true : false, node);
}

// -------------------------------------------------------------------------
// VRegInterrupt()
//
// C API function to register a user function as an interrupt callback
//
// -------------------------------------------------------------------------

void VRegInterruptC(const pVUserInt_t func, const uint32_t node)
{
    VRegInterrupt(func, node);
}

// -------------------------------------------------------------------------
// VRegUserValueC()
//
// C API function to register a generic user callback
//
// -------------------------------------------------------------------------

void VRegUserValueC (const pVUser_t func, const uint32_t node)
{
    VRegUserValue(func, node);
}

// -------------------------------------------------------------------------
// VSetTestNameC()
//
// C API function to set the test name to the string of characters in data
// -------------------------------------------------------------------------

void VSetTestNameC (const char* data, const int bytesize, const uint32_t node)
{
    VSetTestName(data, bytesize, node);
}

// -------------------------------------------------------------------------
// VSetModelOptionsC()
//
// C API for OSVVM VC SetModelOptions
// -------------------------------------------------------------------------

void VSetModelOptionsC (const int option, const int optval, const uint32_t node)
{
   VSetModelOptions(option, optval, node);
}

// -------------------------------------------------------------------------
// VGetModelOptionsIntC()
//
// C API for OSVVM VC GetModelOptions
// -------------------------------------------------------------------------

void VGetModelOptionsIntC (const int option, int *optval, const uint32_t node)
{
    int val;

    VGetModelOptions(option, val, node);

    *optval = val;
}

void VGetModelOptionsBoolC (const int option, int *optval, const uint32_t node)
{
    bool val;

    VGetModelOptions(option, val, node);

    *optval = val ? 1 : 0;
}

// -------------------------------------------------------------------------
// VSetBurstModeC ()
//
// C API to OSVVM VC SetBurstMode
// -------------------------------------------------------------------------

void VSetBurstModeC (const int mode, const uint32_t node)
{
    VSetBurstMode(mode, node);
}

// -------------------------------------------------------------------------
// VGetBurstModeC()
//
// C API for OSVVM VC GetBurstMode
// -------------------------------------------------------------------------

int  VGetBurstModeC (const uint32_t node)
{
    return VGetBurstModeC(node);
}




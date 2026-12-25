// hkpDebugInfoOnPendingOperationQueues -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkpDebugInfoOnPendingOperationQueues {
    void* pending;                            // 00
    int32_t nextPendingOperationIndex;        // 08
    unsigned char _pad_C[0x4];
    hkpDebugInfoOnPendingOperationQueues* nextQueue; // 10
    hkpDebugInfoOnPendingOperationQueues* prevQueue; // 18
};

static_assert(sizeof(hkpDebugInfoOnPendingOperationQueues) == 0x20, "hkpDebugInfoOnPendingOperationQueues layout");
static_assert(offsetof(hkpDebugInfoOnPendingOperationQueues, pending) == 0x00, "hkpDebugInfoOnPendingOperationQueues layout");
static_assert(offsetof(hkpDebugInfoOnPendingOperationQueues, nextPendingOperationIndex) == 0x08, "hkpDebugInfoOnPendingOperationQueues layout");
static_assert(offsetof(hkpDebugInfoOnPendingOperationQueues, nextQueue) == 0x10, "hkpDebugInfoOnPendingOperationQueues layout");
static_assert(offsetof(hkpDebugInfoOnPendingOperationQueues, prevQueue) == 0x18, "hkpDebugInfoOnPendingOperationQueues layout");

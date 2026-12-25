// hkJobQueueHwSetup -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkJobQueueHwSetup {
    int32_t cellRules;                        // 00
    bool noSpu;                               // 04
    unsigned char _pad_5[0x3];
    int32_t spuSchedulePolicy;                // 08
    int32_t numCpuThreads;                    // 0C
    clib::hkArrayOf<void> threadIdsSharingCaches; // 10
};

static_assert(sizeof(hkJobQueueHwSetup) == 0x20, "hkJobQueueHwSetup layout");
static_assert(offsetof(hkJobQueueHwSetup, cellRules) == 0x00, "hkJobQueueHwSetup layout");
static_assert(offsetof(hkJobQueueHwSetup, noSpu) == 0x04, "hkJobQueueHwSetup layout");
static_assert(offsetof(hkJobQueueHwSetup, spuSchedulePolicy) == 0x08, "hkJobQueueHwSetup layout");
static_assert(offsetof(hkJobQueueHwSetup, numCpuThreads) == 0x0C, "hkJobQueueHwSetup layout");
static_assert(offsetof(hkJobQueueHwSetup, threadIdsSharingCaches) == 0x10, "hkJobQueueHwSetup layout");

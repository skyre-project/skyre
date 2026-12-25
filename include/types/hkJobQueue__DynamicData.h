// hkJobQueue::DynamicData -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"
#include "types/hkJobQueue__Queue.h"


struct hkJobQueue__DynamicData {
    int16_t numActiveJobs[21];                // 00
    unsigned char _pad_2A[0x2];
    int32_t masterThreadFinishingFlags;       // 2C
    int32_t waitPolicy;                       // 30
    bool outOfMemory;                         // 34
    unsigned char _pad_35[0x1];
    uint16_t numThreadsWaiting[5];            // 36
    hkJobQueue__Queue jobQueue[26];           // 40
};

static_assert(sizeof(hkJobQueue__DynamicData) == 0x2B0, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, numActiveJobs) == 0x00, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, masterThreadFinishingFlags) == 0x2C, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, waitPolicy) == 0x30, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, outOfMemory) == 0x34, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, numThreadsWaiting) == 0x36, "hkJobQueue__DynamicData layout");
static_assert(offsetof(hkJobQueue__DynamicData, jobQueue) == 0x40, "hkJobQueue__DynamicData layout");

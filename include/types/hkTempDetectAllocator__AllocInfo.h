// hkTempDetectAllocator::AllocInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTempDetectAllocator__AllocInfo {
    uint64_t threadId;                        // 00
    int32_t allocId;                          // 08
    int32_t size;                             // 0C
};

static_assert(sizeof(hkTempDetectAllocator__AllocInfo) == 0x10, "hkTempDetectAllocator__AllocInfo layout");
static_assert(offsetof(hkTempDetectAllocator__AllocInfo, threadId) == 0x00, "hkTempDetectAllocator__AllocInfo layout");
static_assert(offsetof(hkTempDetectAllocator__AllocInfo, allocId) == 0x08, "hkTempDetectAllocator__AllocInfo layout");
static_assert(offsetof(hkTempDetectAllocator__AllocInfo, size) == 0x0C, "hkTempDetectAllocator__AllocInfo layout");

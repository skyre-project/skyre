// hkTempDetectAllocator::SizeInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTempDetectAllocator__SizeInfo {
    int32_t minSize;                          // 00
    int32_t maxSize;                          // 04
    uint64_t total;                           // 08
    int32_t count;                            // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkTempDetectAllocator__SizeInfo) == 0x18, "hkTempDetectAllocator__SizeInfo layout");
static_assert(offsetof(hkTempDetectAllocator__SizeInfo, minSize) == 0x00, "hkTempDetectAllocator__SizeInfo layout");
static_assert(offsetof(hkTempDetectAllocator__SizeInfo, maxSize) == 0x04, "hkTempDetectAllocator__SizeInfo layout");
static_assert(offsetof(hkTempDetectAllocator__SizeInfo, total) == 0x08, "hkTempDetectAllocator__SizeInfo layout");
static_assert(offsetof(hkTempDetectAllocator__SizeInfo, count) == 0x10, "hkTempDetectAllocator__SizeInfo layout");

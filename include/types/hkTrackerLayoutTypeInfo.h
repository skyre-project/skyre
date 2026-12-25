// hkTrackerLayoutTypeInfo -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTrackerLayoutTypeInfo {
    uint64_t size;                            // 00
    int32_t alignment;                        // 08
    bool hasReferences;                       // 0C
    bool hasReferenceInfo;                    // 0D
    unsigned char _pad_E[0x2];
};

static_assert(sizeof(hkTrackerLayoutTypeInfo) == 0x10, "hkTrackerLayoutTypeInfo layout");
static_assert(offsetof(hkTrackerLayoutTypeInfo, size) == 0x00, "hkTrackerLayoutTypeInfo layout");
static_assert(offsetof(hkTrackerLayoutTypeInfo, alignment) == 0x08, "hkTrackerLayoutTypeInfo layout");
static_assert(offsetof(hkTrackerLayoutTypeInfo, hasReferences) == 0x0C, "hkTrackerLayoutTypeInfo layout");
static_assert(offsetof(hkTrackerLayoutTypeInfo, hasReferenceInfo) == 0x0D, "hkTrackerLayoutTypeInfo layout");

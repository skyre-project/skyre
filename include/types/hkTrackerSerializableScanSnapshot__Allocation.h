// hkTrackerSerializableScanSnapshot::Allocation -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325ab60), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTrackerSerializableScanSnapshot__Allocation {
    uint64_t start;                           // 00
    uint64_t size;                            // 08
    int32_t traceId;                          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkTrackerSerializableScanSnapshot__Allocation) == 0x18, "hkTrackerSerializableScanSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Allocation, start) == 0x00, "hkTrackerSerializableScanSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Allocation, size) == 0x08, "hkTrackerSerializableScanSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Allocation, traceId) == 0x10, "hkTrackerSerializableScanSnapshot__Allocation layout");

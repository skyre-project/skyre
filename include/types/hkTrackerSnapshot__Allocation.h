// hkTrackerSnapshot::Allocation -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTrackerSnapshot__Allocation {
    void* start;                              // 00
    uint64_t size;                            // 08
    int32_t traceId;                          // 10
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(hkTrackerSnapshot__Allocation) == 0x18, "hkTrackerSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSnapshot__Allocation, start) == 0x00, "hkTrackerSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSnapshot__Allocation, size) == 0x08, "hkTrackerSnapshot__Allocation layout");
static_assert(offsetof(hkTrackerSnapshot__Allocation, traceId) == 0x10, "hkTrackerSnapshot__Allocation layout");

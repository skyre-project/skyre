// hkDefaultMemoryTracker::ClassAlloc -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkDefaultMemoryTracker__ClassAlloc {
    char* typeName;                           // 00
    uint64_t size;                            // 08
    void* ptr;                                // 10
    int32_t flags;                            // 18
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(hkDefaultMemoryTracker__ClassAlloc) == 0x20, "hkDefaultMemoryTracker__ClassAlloc layout");
static_assert(offsetof(hkDefaultMemoryTracker__ClassAlloc, typeName) == 0x00, "hkDefaultMemoryTracker__ClassAlloc layout");
static_assert(offsetof(hkDefaultMemoryTracker__ClassAlloc, size) == 0x08, "hkDefaultMemoryTracker__ClassAlloc layout");
static_assert(offsetof(hkDefaultMemoryTracker__ClassAlloc, ptr) == 0x10, "hkDefaultMemoryTracker__ClassAlloc layout");
static_assert(offsetof(hkDefaultMemoryTracker__ClassAlloc, flags) == 0x18, "hkDefaultMemoryTracker__ClassAlloc layout");

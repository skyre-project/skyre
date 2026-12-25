// hkMemoryAllocator::MemoryStatistics -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkMemoryAllocator__MemoryStatistics {
    int64_t allocated;                        // 00
    int64_t inUse;                            // 08
    int64_t peakInUse;                        // 10
    int64_t available;                        // 18
    int64_t totalAvailable;                   // 20
    int64_t largestBlock;                     // 28
};

static_assert(sizeof(hkMemoryAllocator__MemoryStatistics) == 0x30, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, allocated) == 0x00, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, inUse) == 0x08, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, peakInUse) == 0x10, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, available) == 0x18, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, totalAvailable) == 0x20, "hkMemoryAllocator__MemoryStatistics layout");
static_assert(offsetof(hkMemoryAllocator__MemoryStatistics, largestBlock) == 0x28, "hkMemoryAllocator__MemoryStatistics layout");

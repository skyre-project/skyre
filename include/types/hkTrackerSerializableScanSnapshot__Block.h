// hkTrackerSerializableScanSnapshot::Block -- Havok class: names, offsets, types and sizeof from the exe's own hkClass reflection
// (hkClass object 14325abb0), bases from its RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"


struct hkTrackerSerializableScanSnapshot__Block {
    int32_t typeIndex;                        // 00
    unsigned char _pad_4[0x4];
    uint64_t start;                           // 08
    uint64_t size;                            // 10
    int32_t arraySize;                        // 18
    int32_t startReferenceIndex;              // 1C
    int32_t numReferences;                    // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(hkTrackerSerializableScanSnapshot__Block) == 0x28, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, typeIndex) == 0x00, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, start) == 0x08, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, size) == 0x10, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, arraySize) == 0x18, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, startReferenceIndex) == 0x1C, "hkTrackerSerializableScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerSerializableScanSnapshot__Block, numReferences) == 0x20, "hkTrackerSerializableScanSnapshot__Block layout");

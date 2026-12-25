// hkTrackerScanSnapshot::Block -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "types/_hk.h"

struct hkTrackerSnapshot__Allocation;
struct hkTrackerTypeTreeNode;

struct hkTrackerScanSnapshot__Block {
    hkTrackerTypeTreeNode* type;              // 00
    uint8_t* start;                           // 08
    uint64_t size;                            // 10
    int32_t arraySize;                        // 18
    int32_t startReferenceIndex;              // 1C
    int32_t numReferences;                    // 20
    unsigned char _pad_24[0x4];
    hkTrackerSnapshot__Allocation* allocation; // 28
};

static_assert(sizeof(hkTrackerScanSnapshot__Block) == 0x30, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, type) == 0x00, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, start) == 0x08, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, size) == 0x10, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, arraySize) == 0x18, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, startReferenceIndex) == 0x1C, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, numReferences) == 0x20, "hkTrackerScanSnapshot__Block layout");
static_assert(offsetof(hkTrackerScanSnapshot__Block, allocation) == 0x28, "hkTrackerScanSnapshot__Block layout");

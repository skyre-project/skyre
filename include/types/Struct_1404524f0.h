// Struct_1404524f0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1404524f0 {
    unsigned char _pad_0[0xC];
    uint32_t bucketCount;                     // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash to a bucket index)
    unsigned char _pad_10[0x8];
    void* endMarker;                          // 18  // src: GUESS (confidence: medium) (chain walk stops when the next entry equals it)
    unsigned char _pad_20[0x1800];
    void* buckets;                            // 1820  // src: GUESS (confidence: medium) (hash table storage indexed by the masked hash)
};

static_assert(sizeof(Struct_1404524f0) == 0x1828, "Struct_1404524f0 layout");
static_assert(offsetof(Struct_1404524f0, bucketCount) == 0x0C, "Struct_1404524f0 layout");
static_assert(offsetof(Struct_1404524f0, endMarker) == 0x18, "Struct_1404524f0 layout");
static_assert(offsetof(Struct_1404524f0, buckets) == 0x1820, "Struct_1404524f0 layout");

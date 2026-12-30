// Struct_14032a3e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 4 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 4 functions, 4 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14032a3e0 {
    unsigned char _pad_0[0xC];
    uint32_t bucketCount;                     // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one it masks the hash to a bucket index)
    unsigned char _pad_10[0x8];
    void* endMarker;                          // 18  // src: GUESS (confidence: medium) (chain walk stops when the next entry equals it)
    unsigned char _pad_20[0xC0];
    void* buckets;                            // E0  // src: GUESS (confidence: medium) (hash table storage indexed by the masked hash)
};

static_assert(sizeof(Struct_14032a3e0) == 0xE8, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, bucketCount) == 0x0C, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, endMarker) == 0x18, "Struct_14032a3e0 layout");
static_assert(offsetof(Struct_14032a3e0, buckets) == 0xE0, "Struct_14032a3e0 layout");

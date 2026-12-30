// Struct_14045c7c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 25 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 25 functions, 25 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14045c7c0 {
    unsigned char _pad_0[0xC];
    uint32_t bucketCount;                     // 0C  std::uint32_t  // src: GUESS (confidence: medium) (minus one is the mask for the hash)
    unsigned char _pad_10[0x8];
    void* endMarker;                          // 18  // src: GUESS (confidence: medium) (chain walk stops when the next node equals it)
    unsigned char _pad_20[0x1800];
    void* buckets;                            // 1820  // src: GUESS (confidence: medium) (hash bucket storage indexed by the masked hash)
};

static_assert(sizeof(Struct_14045c7c0) == 0x1828, "Struct_14045c7c0 layout");
static_assert(offsetof(Struct_14045c7c0, bucketCount) == 0x0C, "Struct_14045c7c0 layout");
static_assert(offsetof(Struct_14045c7c0, endMarker) == 0x18, "Struct_14045c7c0 layout");
static_assert(offsetof(Struct_14045c7c0, buckets) == 0x1820, "Struct_14045c7c0 layout");

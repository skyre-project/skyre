// Struct_140fd2050 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fd2050 {
    unsigned char _pad_0[0xC];
    uint32_t bucketCount;                     // 0C  std::uint32_t  // src: GUESS (confidence: medium) (power of two size that masks the hash)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18
    unsigned char _pad_20[0x8];
    void* buckets;                            // 28  // src: GUESS (confidence: medium) (storage of the hash table entries)
};

static_assert(sizeof(Struct_140fd2050) == 0x30, "Struct_140fd2050 layout");
static_assert(offsetof(Struct_140fd2050, bucketCount) == 0x0C, "Struct_140fd2050 layout");
static_assert(offsetof(Struct_140fd2050, unk18) == 0x18, "Struct_140fd2050 layout");
static_assert(offsetof(Struct_140fd2050, buckets) == 0x28, "Struct_140fd2050 layout");

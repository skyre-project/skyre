// Struct_140185180 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140185180 {
    unsigned char _pad_0[0x10];
    uint64_t hitTimes;                        // 10  std::uint64_t  // src: GUESS (confidence: medium) (array of the times of the hits, old ones are removed)
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t hitCount;                        // 20  std::uint32_t  // src: GUESS (confidence: medium) (number of stored hit times)
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_140185180) == 0x28, "Struct_140185180 layout");
static_assert(offsetof(Struct_140185180, hitTimes) == 0x10, "Struct_140185180 layout");
static_assert(offsetof(Struct_140185180, unk18) == 0x18, "Struct_140185180 layout");
static_assert(offsetof(Struct_140185180, hitCount) == 0x20, "Struct_140185180 layout");

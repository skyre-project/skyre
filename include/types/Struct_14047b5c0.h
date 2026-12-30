// Struct_14047b5c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14047b5c0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    float waitedTime;                         // 0C  // src: GUESS (confidence: medium) (time waited at the patrol point, compared with its wait time)
    unsigned char _pad_10[0x8];
    void* unk18;                              // 18  // src: SHAPE (gap member: 1 accesses in 1 functions, width from our code; no class evidence)
    unsigned char _pad_20[0x8];
    int32_t unk28;                            // 28  std::int32_t
    unsigned char _pad_2C[0x4];
};

static_assert(sizeof(Struct_14047b5c0) == 0x30, "Struct_14047b5c0 layout");
static_assert(offsetof(Struct_14047b5c0, unk08) == 0x08, "Struct_14047b5c0 layout");
static_assert(offsetof(Struct_14047b5c0, waitedTime) == 0x0C, "Struct_14047b5c0 layout");
static_assert(offsetof(Struct_14047b5c0, unk18) == 0x18, "Struct_14047b5c0 layout");
static_assert(offsetof(Struct_14047b5c0, unk28) == 0x28, "Struct_14047b5c0 layout");

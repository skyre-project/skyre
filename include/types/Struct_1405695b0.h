// Struct_1405695b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405695b0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    int32_t pointCount;                       // 18  std::int32_t  // src: GUESS (confidence: medium) (number of simplex points, the newest is the last)
    unsigned char _pad_1C[0x4];
};

static_assert(sizeof(Struct_1405695b0) == 0x20, "Struct_1405695b0 layout");
static_assert(offsetof(Struct_1405695b0, unk08) == 0x08, "Struct_1405695b0 layout");
static_assert(offsetof(Struct_1405695b0, pointCount) == 0x18, "Struct_1405695b0 layout");

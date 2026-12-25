// Struct_1405d1da0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405d1da0 {
    unsigned char _pad_0[0x14];
    int32_t unk14;                            // 14  std::int32_t
    unsigned char _pad_18[0xA8];
    int32_t unkC0;                            // C0  std::int32_t
    unsigned char _pad_C4[0x18];
    uint32_t unkDC;                           // DC  std::uint32_t
};

static_assert(sizeof(Struct_1405d1da0) == 0xE0, "Struct_1405d1da0 layout");
static_assert(offsetof(Struct_1405d1da0, unk14) == 0x14, "Struct_1405d1da0 layout");
static_assert(offsetof(Struct_1405d1da0, unkC0) == 0xC0, "Struct_1405d1da0 layout");
static_assert(offsetof(Struct_1405d1da0, unkDC) == 0xDC, "Struct_1405d1da0 layout");

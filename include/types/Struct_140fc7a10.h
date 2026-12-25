// Struct_140fc7a10 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 5 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fc7a10 {
    unsigned char _pad_0[0x8];
    int32_t unk08;                            // 08  std::int32_t
    unsigned char _pad_C[0x2C];
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140fc7a10) == 0x40, "Struct_140fc7a10 layout");
static_assert(offsetof(Struct_140fc7a10, unk08) == 0x08, "Struct_140fc7a10 layout");
static_assert(offsetof(Struct_140fc7a10, unk38) == 0x38, "Struct_140fc7a10 layout");

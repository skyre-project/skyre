// Struct_1402f0b70 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1402f0b70 {
    float unk00;                              // 00
    float unk04;                              // 04
    float unk08;                              // 08
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
};

static_assert(sizeof(Struct_1402f0b70) == 0x18, "Struct_1402f0b70 layout");
static_assert(offsetof(Struct_1402f0b70, unk00) == 0x00, "Struct_1402f0b70 layout");
static_assert(offsetof(Struct_1402f0b70, unk04) == 0x04, "Struct_1402f0b70 layout");
static_assert(offsetof(Struct_1402f0b70, unk08) == 0x08, "Struct_1402f0b70 layout");
static_assert(offsetof(Struct_1402f0b70, unk10) == 0x10, "Struct_1402f0b70 layout");

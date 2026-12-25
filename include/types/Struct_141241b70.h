// Struct_141241b70 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141241b70 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint16_t unk08;                           // 08  std::uint16_t
    unsigned char _pad_A[0x6];
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_141241b70) == 0x28, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk00) == 0x00, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk08) == 0x08, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk10) == 0x10, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk18) == 0x18, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk1C) == 0x1C, "Struct_141241b70 layout");
static_assert(offsetof(Struct_141241b70, unk20) == 0x20, "Struct_141241b70 layout");

// Struct_1411b0ed0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b0ed0 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint8_t unk18[8];                         // 18  std::uint8_t [0x8]
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
};

static_assert(sizeof(Struct_1411b0ed0) == 0x30, "Struct_1411b0ed0 layout");
static_assert(offsetof(Struct_1411b0ed0, unk00) == 0x00, "Struct_1411b0ed0 layout");
static_assert(offsetof(Struct_1411b0ed0, unk08) == 0x08, "Struct_1411b0ed0 layout");
static_assert(offsetof(Struct_1411b0ed0, unk18) == 0x18, "Struct_1411b0ed0 layout");
static_assert(offsetof(Struct_1411b0ed0, unk20) == 0x20, "Struct_1411b0ed0 layout");
static_assert(offsetof(Struct_1411b0ed0, unk28) == 0x28, "Struct_1411b0ed0 layout");

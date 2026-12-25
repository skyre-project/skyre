// Struct_1401fb790 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401fb790 {
    unsigned char _pad_0[0x8];
    uint8_t unk08[4];                         // 08  std::uint8_t [0x4]
    uint32_t unk0C;                           // 0C  std::uint32_t
    unsigned char _pad_10[0x8];
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint64_t unk28;                           // 28  std::uint64_t
    unsigned char _pad_30[0x48];
    uint32_t unk78;                           // 78  std::uint32_t
    unsigned char _pad_7C[0x4];
};

static_assert(sizeof(Struct_1401fb790) == 0x80, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, unk08) == 0x08, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, unk0C) == 0x0C, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, unk18) == 0x18, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, unk28) == 0x28, "Struct_1401fb790 layout");
static_assert(offsetof(Struct_1401fb790, unk78) == 0x78, "Struct_1401fb790 layout");

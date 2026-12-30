// Struct_141022740 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141022740 {
    uint64_t unk00;                           // 00  std::uint64_t
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t arraySize;                       // 18  std::uint64_t  // src: GUESS (confidence: medium) (bound of the loop over the array images)
    uint64_t mipCount;                        // 20  std::uint64_t  // src: GUESS (confidence: medium) (bound of the loop over the mip levels)
    uint8_t unk28;                            // 28  std::uint8_t
    unsigned char _pad_29[0x3];
    uint32_t unk2C;                           // 2C  std::uint32_t
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_141022740) == 0x38, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk00) == 0x00, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk08) == 0x08, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk10) == 0x10, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, arraySize) == 0x18, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, mipCount) == 0x20, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk28) == 0x28, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk2C) == 0x2C, "Struct_141022740 layout");
static_assert(offsetof(Struct_141022740, unk30) == 0x30, "Struct_141022740 layout");

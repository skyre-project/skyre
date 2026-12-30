// Struct_140be9b10 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140be9b10 {
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    unsigned char _pad_10[0x8];
    uint32_t idCount;                         // 18  std::uint32_t  // src: GUESS (confidence: medium) (loop limit over the array of ids)
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    uint32_t unk30;                           // 30  std::uint32_t
    unsigned char _pad_34[0x2D];
    uint8_t unk61;                            // 61  std::uint8_t
    unsigned char _pad_62[0x6];
};

static_assert(sizeof(Struct_140be9b10) == 0x68, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, unk08) == 0x08, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, idCount) == 0x18, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, unk20) == 0x20, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, unk28) == 0x28, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, unk30) == 0x30, "Struct_140be9b10 layout");
static_assert(offsetof(Struct_140be9b10, unk61) == 0x61, "Struct_140be9b10 layout");

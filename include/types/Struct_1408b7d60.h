// Struct_1408b7d60 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408b7d60 {
    float unk00;                              // 00
    unsigned char _pad_4[0x4];
    float unk08;                              // 08
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint64_t unk18;                           // 18  std::uint64_t
    unsigned char _pad_20[0x8];
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x4];
    float unk30;                              // 30
    unsigned char _pad_34[0x4];
};

static_assert(sizeof(Struct_1408b7d60) == 0x38, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk00) == 0x00, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk08) == 0x08, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk0C) == 0x0C, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk10) == 0x10, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk18) == 0x18, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk28) == 0x28, "Struct_1408b7d60 layout");
static_assert(offsetof(Struct_1408b7d60, unk30) == 0x30, "Struct_1408b7d60 layout");

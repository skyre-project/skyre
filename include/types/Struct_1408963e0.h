// Struct_1408963e0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1408963e0 {
    float unk00;                              // 00
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint16_t unk10;                           // 10  std::uint16_t
    unsigned char _pad_12[0x6];
    float unk18;                              // 18
    float unk1C;                              // 1C
    float unk20;                              // 20
    unsigned char _pad_24[0x1C];
    uint64_t unk40;                           // 40  std::uint64_t
    void* unk48;                              // 48
};

static_assert(sizeof(Struct_1408963e0) == 0x50, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk00) == 0x00, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk08) == 0x08, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk10) == 0x10, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk18) == 0x18, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk1C) == 0x1C, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk20) == 0x20, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk40) == 0x40, "Struct_1408963e0 layout");
static_assert(offsetof(Struct_1408963e0, unk48) == 0x48, "Struct_1408963e0 layout");

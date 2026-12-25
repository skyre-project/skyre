// Struct_1407dbdc0 -- a plain struct without RTTI, found by its use: 3 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 3 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407dbdc0 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    unsigned char _pad_C[0x4];
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x98];
    uint32_t unkB0;                           // B0  std::uint32_t
    unsigned char _pad_B4[0x4];
};

static_assert(sizeof(Struct_1407dbdc0) == 0xB8, "Struct_1407dbdc0 layout");
static_assert(offsetof(Struct_1407dbdc0, unk08) == 0x08, "Struct_1407dbdc0 layout");
static_assert(offsetof(Struct_1407dbdc0, unk10) == 0x10, "Struct_1407dbdc0 layout");
static_assert(offsetof(Struct_1407dbdc0, unkB0) == 0xB0, "Struct_1407dbdc0 layout");

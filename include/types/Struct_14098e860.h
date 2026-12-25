// Struct_14098e860 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14098e860 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    unsigned char _pad_18[0x180];
    uint64_t unk198;                          // 198  std::uint64_t
};

static_assert(sizeof(Struct_14098e860) == 0x1A0, "Struct_14098e860 layout");
static_assert(offsetof(Struct_14098e860, unk04) == 0x04, "Struct_14098e860 layout");
static_assert(offsetof(Struct_14098e860, unk08) == 0x08, "Struct_14098e860 layout");
static_assert(offsetof(Struct_14098e860, unk0C) == 0x0C, "Struct_14098e860 layout");
static_assert(offsetof(Struct_14098e860, unk10) == 0x10, "Struct_14098e860 layout");
static_assert(offsetof(Struct_14098e860, unk198) == 0x198, "Struct_14098e860 layout");

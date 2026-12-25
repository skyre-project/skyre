// Struct_141563d10 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_141563d10 {
    unsigned char _pad_0[0x10];
    uint8_t unk10[4];                         // 10  std::uint8_t [0x4]
    uint32_t unk14;                           // 14  std::uint32_t
    unsigned char _pad_18[0x8];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x8];
    uint64_t unk30;                           // 30  std::uint64_t
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_141563d10) == 0x40, "Struct_141563d10 layout");
static_assert(offsetof(Struct_141563d10, unk10) == 0x10, "Struct_141563d10 layout");
static_assert(offsetof(Struct_141563d10, unk14) == 0x14, "Struct_141563d10 layout");
static_assert(offsetof(Struct_141563d10, unk20) == 0x20, "Struct_141563d10 layout");
static_assert(offsetof(Struct_141563d10, unk30) == 0x30, "Struct_141563d10 layout");
static_assert(offsetof(Struct_141563d10, unk38) == 0x38, "Struct_141563d10 layout");

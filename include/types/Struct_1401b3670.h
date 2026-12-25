// Struct_1401b3670 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401b3670 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20  std::uint64_t
    uint32_t unk28;                           // 28  std::uint32_t
    unsigned char _pad_2C[0x14];
    uint64_t unk40;                           // 40  std::uint64_t
    unsigned char _pad_48[0xC];
    float unk54;                              // 54
    float unk58;                              // 58
    float unk5C;                              // 5C
};

static_assert(sizeof(Struct_1401b3670) == 0x60, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk20) == 0x20, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk28) == 0x28, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk40) == 0x40, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk54) == 0x54, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk58) == 0x58, "Struct_1401b3670 layout");
static_assert(offsetof(Struct_1401b3670, unk5C) == 0x5C, "Struct_1401b3670 layout");

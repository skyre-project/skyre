// Struct_1407ed000 -- a plain struct without RTTI, found by its use: 4 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 4 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407ed000 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t  // src: SHAPE (gap member: 3 accesses in 3 functions, width from our code; no class evidence)
    unsigned char _pad_8[0x8];
    uint64_t unk10;                           // 10  std::uint64_t
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1407ed000) == 0x28, "Struct_1407ed000 layout");
static_assert(offsetof(Struct_1407ed000, unk04) == 0x04, "Struct_1407ed000 layout");
static_assert(offsetof(Struct_1407ed000, unk10) == 0x10, "Struct_1407ed000 layout");
static_assert(offsetof(Struct_1407ed000, unk18) == 0x18, "Struct_1407ed000 layout");
static_assert(offsetof(Struct_1407ed000, unk20) == 0x20, "Struct_1407ed000 layout");

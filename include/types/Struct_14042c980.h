// Struct_14042c980 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14042c980 {
    unsigned char _pad_0[0x160];
    uint64_t unk160;                          // 160  std::uint64_t
    unsigned char _pad_168[0x3000];
    uint32_t unk3168;                         // 3168  std::uint32_t
    unsigned char _pad_316C[0x4];
};

static_assert(sizeof(Struct_14042c980) == 0x3170, "Struct_14042c980 layout");
static_assert(offsetof(Struct_14042c980, unk160) == 0x160, "Struct_14042c980 layout");
static_assert(offsetof(Struct_14042c980, unk3168) == 0x3168, "Struct_14042c980 layout");

// Struct_1409b40a0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1409b40a0 {
    unsigned char _pad_0[0x7C];
    uint32_t unk7C;                           // 7C  std::uint32_t
    unsigned char _pad_80[0x8];
    uint64_t unk88;                           // 88  std::uint64_t
    unsigned char _pad_90[0x8];
    uint64_t unk98;                           // 98  std::uint64_t
    uint32_t lock;                            // A0  std::uint32_t  // src: GUESS (confidence: medium) (recursive lock taken during the table lookup)
    uint32_t unkA4;                           // A4  std::uint32_t
};

static_assert(sizeof(Struct_1409b40a0) == 0xA8, "Struct_1409b40a0 layout");
static_assert(offsetof(Struct_1409b40a0, unk7C) == 0x7C, "Struct_1409b40a0 layout");
static_assert(offsetof(Struct_1409b40a0, unk88) == 0x88, "Struct_1409b40a0 layout");
static_assert(offsetof(Struct_1409b40a0, unk98) == 0x98, "Struct_1409b40a0 layout");
static_assert(offsetof(Struct_1409b40a0, lock) == 0xA0, "Struct_1409b40a0 layout");
static_assert(offsetof(Struct_1409b40a0, unkA4) == 0xA4, "Struct_1409b40a0 layout");

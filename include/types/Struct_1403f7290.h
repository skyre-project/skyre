// Struct_1403f7290 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1403f7290 {
    unsigned char _pad_0[0x20];
    uint64_t collidableA;                     // 20  std::uint64_t  // src: GUESS (confidence: medium) (one of the two bodies that touch)
    unsigned char _pad_28[0x8];
    uint64_t collidableB;                     // 30  std::uint64_t  // src: GUESS (confidence: medium) (the other of the two bodies that touch)
    uint32_t unk38;                           // 38  std::uint32_t
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_1403f7290) == 0x40, "Struct_1403f7290 layout");
static_assert(offsetof(Struct_1403f7290, collidableA) == 0x20, "Struct_1403f7290 layout");
static_assert(offsetof(Struct_1403f7290, collidableB) == 0x30, "Struct_1403f7290 layout");
static_assert(offsetof(Struct_1403f7290, unk38) == 0x38, "Struct_1403f7290 layout");

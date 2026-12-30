// Struct_140fec380 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140fec380 {
    unsigned char _pad_0[0x20];
    uint64_t unk20;                           // 20  std::uint64_t
    uint16_t unk28;                           // 28  std::uint16_t
    unsigned char _pad_2A[0xEE];
    uint64_t unk118;                          // 118  std::uint64_t
    unsigned char _pad_120[0x2];
    uint16_t childCount;                      // 122  std::uint16_t  // src: GUESS (confidence: medium) (loop limit over the array of child nodes)
    unsigned char _pad_124[0x4];
};

static_assert(sizeof(Struct_140fec380) == 0x128, "Struct_140fec380 layout");
static_assert(offsetof(Struct_140fec380, unk20) == 0x20, "Struct_140fec380 layout");
static_assert(offsetof(Struct_140fec380, unk28) == 0x28, "Struct_140fec380 layout");
static_assert(offsetof(Struct_140fec380, unk118) == 0x118, "Struct_140fec380 layout");
static_assert(offsetof(Struct_140fec380, childCount) == 0x122, "Struct_140fec380 layout");

// Struct_140600d60 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140600d60 {
    unsigned char _pad_0[0x8];
    uint64_t entries;                         // 08  std::uint64_t  // src: GUESS (confidence: medium) (array storage searched for the key)
    unsigned char _pad_10[0x8];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    uint64_t unk20;                           // 20  std::uint64_t
    unsigned char _pad_28[0x10];
    float unk38;                              // 38
    unsigned char _pad_3C[0x4];
};

static_assert(sizeof(Struct_140600d60) == 0x40, "Struct_140600d60 layout");
static_assert(offsetof(Struct_140600d60, entries) == 0x08, "Struct_140600d60 layout");
static_assert(offsetof(Struct_140600d60, unk18) == 0x18, "Struct_140600d60 layout");
static_assert(offsetof(Struct_140600d60, unk20) == 0x20, "Struct_140600d60 layout");
static_assert(offsetof(Struct_140600d60, unk38) == 0x38, "Struct_140600d60 layout");

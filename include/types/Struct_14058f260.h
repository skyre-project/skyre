// Struct_14058f260 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14058f260 {
    float unk00;                              // 00
    unsigned char _pad_4[0x4];
    uint64_t unk08;                           // 08  std::uint64_t
    uint64_t unk10;                           // 10  std::uint64_t
    void* buckets;                            // 18  // src: GUESS (confidence: medium) (bucket array indexed by the hash of the key)
    uint64_t unk20;                           // 20  std::uint64_t
    uint64_t unk28;                           // 28  std::uint64_t
    uint64_t unk30;                           // 30  std::uint64_t
    uint64_t unk38;                           // 38  std::uint64_t
};

static_assert(sizeof(Struct_14058f260) == 0x40, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk00) == 0x00, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk08) == 0x08, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk10) == 0x10, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, buckets) == 0x18, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk20) == 0x20, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk28) == 0x28, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk30) == 0x30, "Struct_14058f260 layout");
static_assert(offsetof(Struct_14058f260, unk38) == 0x38, "Struct_14058f260 layout");

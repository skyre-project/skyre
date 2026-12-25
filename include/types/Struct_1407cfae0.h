// Struct_1407cfae0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1407cfae0 {
    unsigned char _pad_0[0x4];
    uint32_t unk04;                           // 04  std::uint32_t
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint64_t unk10;                           // 10  std::uint64_t
    uint8_t unk18[6144];                      // 18  std::uint8_t [0x1800]  // src: SHAPE (embedded object: its address taken at 1 sites in 1 functions, never read at +0; extent up to the next offset our code touches; no type evidence)
    uint64_t unk1818;                         // 1818  std::uint64_t
};

static_assert(sizeof(Struct_1407cfae0) == 0x1820, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk04) == 0x04, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk08) == 0x08, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk0C) == 0x0C, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk10) == 0x10, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk18) == 0x18, "Struct_1407cfae0 layout");
static_assert(offsetof(Struct_1407cfae0, unk1818) == 0x1818, "Struct_1407cfae0 layout");

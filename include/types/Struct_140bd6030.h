// Struct_140bd6030 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140bd6030 {
    unsigned char _pad_0[0x8];
    uint32_t unk08;                           // 08  std::uint32_t
    uint32_t unk0C;                           // 0C  std::uint32_t
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
};

static_assert(sizeof(Struct_140bd6030) == 0x18, "Struct_140bd6030 layout");
static_assert(offsetof(Struct_140bd6030, unk08) == 0x08, "Struct_140bd6030 layout");
static_assert(offsetof(Struct_140bd6030, unk0C) == 0x0C, "Struct_140bd6030 layout");
static_assert(offsetof(Struct_140bd6030, unk10) == 0x10, "Struct_140bd6030 layout");

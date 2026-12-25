// Struct_1411c69d0 -- a plain struct without RTTI, found by its use: 2 parameters of retail functions
// receive the same objects; fields as retail
// accesses them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (retail access shapes of 2 parameters; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411c69d0 {
    unsigned char _pad_0[0x8];
    void* unk08;                              // 08
    uint32_t unk10;                           // 10  std::uint32_t
    uint32_t unk14;                           // 14  std::uint32_t
};

static_assert(sizeof(Struct_1411c69d0) == 0x18, "Struct_1411c69d0 layout");
static_assert(offsetof(Struct_1411c69d0, unk08) == 0x08, "Struct_1411c69d0 layout");
static_assert(offsetof(Struct_1411c69d0, unk10) == 0x10, "Struct_1411c69d0 layout");
static_assert(offsetof(Struct_1411c69d0, unk14) == 0x14, "Struct_1411c69d0 layout");

// Struct_1411b1dc0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1411b1dc0 {
    void* bink;                               // 00  // src: FO4_PDB (confidence: high) Movie::pBink (old: unk00)
    void* unk08;                              // 08
    unsigned char _pad_10[0x8];
    float scale;                              // 18  // src: FO4_PDB (confidence: medium) Movie::fScale (old: unk18)
    float unk1C;                              // 1C
    float unk20;                              // 20
    uint32_t unk24;                           // 24  std::uint32_t
};

static_assert(sizeof(Struct_1411b1dc0) == 0x28, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, bink) == 0x00, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, unk08) == 0x08, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, scale) == 0x18, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, unk1C) == 0x1C, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, unk20) == 0x20, "Struct_1411b1dc0 layout");
static_assert(offsetof(Struct_1411b1dc0, unk24) == 0x24, "Struct_1411b1dc0 layout");

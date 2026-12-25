// Struct_14020d100 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 10 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 10 functions, 19 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14020d100 {
    void* unk00;                              // 00
    void* femaleRankTitle;                    // 08  // src: FO4_PDB (confidence: medium) RANK_DATA::FemaleRankTitle (old: unk08)
    unsigned char _pad_10[0xF];
    uint8_t unk1F;                            // 1F  std::uint8_t
};

static_assert(sizeof(Struct_14020d100) == 0x20, "Struct_14020d100 layout");
static_assert(offsetof(Struct_14020d100, unk00) == 0x00, "Struct_14020d100 layout");
static_assert(offsetof(Struct_14020d100, femaleRankTitle) == 0x08, "Struct_14020d100 layout");
static_assert(offsetof(Struct_14020d100, unk1F) == 0x1F, "Struct_14020d100 layout");

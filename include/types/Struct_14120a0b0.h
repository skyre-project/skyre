// Struct_14120a0b0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14120a0b0 {
    unsigned char _pad_0[0x22];
    uint16_t adjacentMeshCount;               // 22  std::uint16_t  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::usAdjacentMeshCount (old: unk22)
    unsigned char _pad_24[0x1C];
    uint16_t preferredStartIndex;             // 40  std::uint16_t  // src: FO4_PDB (confidence: medium) BSNavmeshInfo::usPreferredStartIndex (old: unk40)
    unsigned char _pad_42[0x6];
};

static_assert(sizeof(Struct_14120a0b0) == 0x48, "Struct_14120a0b0 layout");
static_assert(offsetof(Struct_14120a0b0, adjacentMeshCount) == 0x22, "Struct_14120a0b0 layout");
static_assert(offsetof(Struct_14120a0b0, preferredStartIndex) == 0x40, "Struct_14120a0b0 layout");

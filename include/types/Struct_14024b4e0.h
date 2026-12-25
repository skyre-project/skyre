// Struct_14024b4e0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14024b4e0 {
    uint8_t boneCount;                        // 00  std::uint8_t  // src: FO4_PDB (confidence: high) RagDollData::iBoneCount (old: unk00)
    unsigned char _pad_1[0x7];
    void* boneArray;                          // 08  // src: FO4_PDB (confidence: medium) RagDollData::pBoneArray (old: unk08)
};

static_assert(sizeof(Struct_14024b4e0) == 0x10, "Struct_14024b4e0 layout");
static_assert(offsetof(Struct_14024b4e0, boneCount) == 0x00, "Struct_14024b4e0 layout");
static_assert(offsetof(Struct_14024b4e0, boneArray) == 0x08, "Struct_14024b4e0 layout");

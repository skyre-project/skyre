// Struct_1405175a0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1405175a0 {
    unsigned char _pad_0[0xC8];
    uint32_t nodeCount;                       // C8  std::uint32_t  // src: FO4_PDB (confidence: medium) BGSTerrainManager::uiNodeCount (old: unkC8)
    unsigned char _pad_CC[0x4];
};

static_assert(sizeof(Struct_1405175a0) == 0xD0, "Struct_1405175a0 layout");
static_assert(offsetof(Struct_1405175a0, nodeCount) == 0xC8, "Struct_1405175a0 layout");

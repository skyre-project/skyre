// Struct_140519350 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 3 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 3 functions, 3 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"

struct Struct_140519530;

struct Struct_140519350 {
    unsigned char _pad_0[0xC];
    uint32_t refCountAndState;                // 0C  std::uint32_t  // src: GUESS (confidence: medium) (high bits hold the load state tested before use)
    unsigned char _pad_10[0x18];
    Struct_140519530* mapBlockHandle;         // 28  // src: FO4_PDB (confidence: high) BGSTerrainNode::MapBlockHandle (old: unk28)
};

static_assert(sizeof(Struct_140519350) == 0x30, "Struct_140519350 layout");
static_assert(offsetof(Struct_140519350, refCountAndState) == 0x0C, "Struct_140519350 layout");
static_assert(offsetof(Struct_140519350, mapBlockHandle) == 0x28, "Struct_140519350 layout");

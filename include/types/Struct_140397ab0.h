// Struct_140397ab0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140397ab0 {
    void* perk;                               // 00  // src: FO4_PDB (confidence: high) PerkRankData::pPerk (old: unk00)
    bool unk08;                               // 08
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_140397ab0) == 0x10, "Struct_140397ab0 layout");
static_assert(offsetof(Struct_140397ab0, perk) == 0x00, "Struct_140397ab0 layout");
static_assert(offsetof(Struct_140397ab0, unk08) == 0x08, "Struct_140397ab0 layout");

// Struct_140397a30 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 1 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 1 functions, 1 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140397a30 {
    void* perk;                               // 00  // src: FO4_PDB (confidence: medium) PerkRankData::pPerk (old: unk00)
    uint8_t currentRank;                      // 08  std::uint8_t  // src: FO4_PDB (confidence: high) PerkRankData::cCurrentRank (old: unk08)
    unsigned char _pad_9[0x7];
};

static_assert(sizeof(Struct_140397a30) == 0x10, "Struct_140397a30 layout");
static_assert(offsetof(Struct_140397a30, perk) == 0x00, "Struct_140397a30 layout");
static_assert(offsetof(Struct_140397a30, currentRank) == 0x08, "Struct_140397a30 layout");

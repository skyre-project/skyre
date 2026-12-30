// Struct_1401f1440 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_1401f1440 {
    void* spellsA;                            // 00  // src: FO4_PDB (confidence: medium) TESSpellList::SpellData::pSpellsA (old: unk00)
    uint64_t leveledSpells;                   // 08  std::uint64_t  // src: GUESS (confidence: medium) (array of levelled spells asked for their spells)
    uint64_t shouts;                          // 10  std::uint64_t  // src: GUESS (confidence: medium) (third form array of the spell data, holds the shouts)
    uint64_t spellCount;                      // 18  std::uint64_t  // src: GUESS (confidence: medium) (number of entries in the first spell array)
    uint32_t unk20;                           // 20  std::uint32_t
    unsigned char _pad_24[0x4];
};

static_assert(sizeof(Struct_1401f1440) == 0x28, "Struct_1401f1440 layout");
static_assert(offsetof(Struct_1401f1440, spellsA) == 0x00, "Struct_1401f1440 layout");
static_assert(offsetof(Struct_1401f1440, leveledSpells) == 0x08, "Struct_1401f1440 layout");
static_assert(offsetof(Struct_1401f1440, shouts) == 0x10, "Struct_1401f1440 layout");
static_assert(offsetof(Struct_1401f1440, spellCount) == 0x18, "Struct_1401f1440 layout");
static_assert(offsetof(Struct_1401f1440, unk20) == 0x20, "Struct_1401f1440 layout");

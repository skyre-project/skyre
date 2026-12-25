// Struct_140825340 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 6 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 6 functions, 8 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_140825340 {
    void* combatController;                   // 00  // src: FO4_PDB (confidence: medium) CombatInventory::pCombatController (old: unk00)
    unsigned char _pad_8[0xD8];
    void* unkE0;                              // E0
};

static_assert(sizeof(Struct_140825340) == 0xE8, "Struct_140825340 layout");
static_assert(offsetof(Struct_140825340, combatController) == 0x00, "Struct_140825340 layout");
static_assert(offsetof(Struct_140825340, unkE0) == 0xE0, "Struct_140825340 layout");

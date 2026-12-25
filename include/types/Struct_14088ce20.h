// Struct_14088ce20 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14088ce20 {
    uint32_t slot;                            // 00  std::uint32_t  // src: FO4_PDB (confidence: medium) CombatBehaviorEquipContext::uiSlot (old: unk00)
    unsigned char _pad_4[0x4];
    void* item;                               // 08  // src: FO4_PDB (confidence: medium) CombatBehaviorEquipContext::spItem (old: unk08)
    char equipped;                            // 10  // src: FO4_PDB (confidence: medium) CombatBehaviorEquipContext::bEquipped (old: unk10)
    unsigned char _pad_11[0x7];
};

static_assert(sizeof(Struct_14088ce20) == 0x18, "Struct_14088ce20 layout");
static_assert(offsetof(Struct_14088ce20, slot) == 0x00, "Struct_14088ce20 layout");
static_assert(offsetof(Struct_14088ce20, item) == 0x08, "Struct_14088ce20 layout");
static_assert(offsetof(Struct_14088ce20, equipped) == 0x10, "Struct_14088ce20 layout");

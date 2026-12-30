// Struct_14082a1c0 -- a plain struct without a known name, found by its use: the same objects reach
// variables of 2 functions; fields as the code accesses
// them (unk<offset>), sizeof is the known prefix. Placeholder name: lowest function address.
// src: SHAPE (access shapes of 2 functions, 2 unified variables; no class identity)
// First generated from CommonLib-based layout data; hand-maintained since
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"


struct Struct_14082a1c0 {
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  // src: GUESS (confidence: medium) (records searched by actor value index)
    uint32_t unk10;                           // 10  std::uint32_t
    unsigned char _pad_14[0x4];
    uint32_t unk18;                           // 18  std::uint32_t
    unsigned char _pad_1C[0x4];
    void* owner;                              // 20  // src: FO4_PDB (confidence: medium) CombatInventoryResourceManager::pOwner (old: unk20)
    void* inventory;                          // 28  // src: FO4_PDB (confidence: medium) CombatInventoryResourceManager::pInventory (old: unk28)
};

static_assert(sizeof(Struct_14082a1c0) == 0x30, "Struct_14082a1c0 layout");
static_assert(offsetof(Struct_14082a1c0, entries) == 0x08, "Struct_14082a1c0 layout");
static_assert(offsetof(Struct_14082a1c0, unk10) == 0x10, "Struct_14082a1c0 layout");
static_assert(offsetof(Struct_14082a1c0, unk18) == 0x18, "Struct_14082a1c0 layout");
static_assert(offsetof(Struct_14082a1c0, owner) == 0x20, "Struct_14082a1c0 layout");
static_assert(offsetof(Struct_14082a1c0, inventory) == 0x28, "Struct_14082a1c0 layout");

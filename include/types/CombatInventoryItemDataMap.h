// CombatInventoryItemDataMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryItemDataMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct TESObjectWEAP;  // classhdr: method type
struct CombatInventoryItemDataMap {
    SKD_METHOD bool GetCount(TESObjectWEAP* target /* src: GUESS (medium) */); // sub_1408247e0
    SKD_METHOD unsigned GetCount_14082bca0(unsigned long long key /* src: GUESS (medium) */); // sub_14082bca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::BSTScatterTable map;                // 00  BSTScatterTable  // src: FO4_PDB (confidence: high) CombatInventoryItemDataMap::Map (key hash masked with this minus one in GetCount in both games)
    unsigned char _pad_30[0x148];
    clib::BSTArray<void> items;               // 178  BSTArray  // src: GUESS (confidence: medium) (entries whose object form is compared with the given weapon) // size: src: GUESS (confidence: medium) (loop bound over the entry array searched for the weapon)
};
static_assert(offsetof(CombatInventoryItemDataMap, items.size) == 0x188, "CombatInventoryItemDataMap layout");

// CombatInventoryItemSlot -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryItemSlot.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatInventoryItemSlot {
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* keyString /* src: GUESS (medium) */); // sub_14082cb70
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_14082cb20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* equipSlot;                         // 00  // src: FO4_PDB (confidence: medium) (CombatInventoryItemSlot::pEquipSlot)
    unsigned char slot[0x8];                 // 08  // src: FO4_PDB (confidence: high) CombatInventoryItemSlot::Slot (loaded from the save right after the equip slot in LoadGame)
};
static_assert(offsetof(CombatInventoryItemSlot, slot) == 0x8, "CombatInventoryItemSlot layout");

// CombatEquippedItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatEquippedItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatEquippedItem {
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140823990
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* apSaveGameBuffer /* name src: FO4_PDB */); // sub_140823950

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* item;                              // 00  // src: FO4_PDB (confidence: high) CombatEquippedItem::spItem (counted item pointer loaded and stored as in FO4 LoadGame)
    unsigned char equippedTimeStamp[0x8];    // 08  // src: FO4_PDB (confidence: medium) (CombatEquippedItem::fEquippedTimeStamp)
};
static_assert(offsetof(CombatEquippedItem, equippedTimeStamp) == 0x8, "CombatEquippedItem layout");

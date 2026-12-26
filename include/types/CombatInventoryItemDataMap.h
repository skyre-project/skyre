// CombatInventoryItemDataMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryItemDataMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectWEAP;  // classhdr: method type
struct CombatInventoryItemDataMap {
    SKD_METHOD bool GetCount(TESObjectWEAP* target /* src: GUESS (medium) */); // sub_1408247e0
    SKD_METHOD unsigned GetCount_14082bca0(unsigned long long key /* src: GUESS (medium) */); // sub_14082bca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    uint32_t mapSize;                        // 0C  // src: FO4_PDB (confidence: high) CombatInventoryItemDataMap::Map.uiSize (key hash masked with this minus one in GetCount in both games)
    unsigned char _pad_10[0x8];
    void* mapTerminator;                     // 18  // src: FO4_PDB (confidence: high) CombatInventoryItemDataMap::Map.pTerminator (ends the bucket chain walk in GetCount in both games)
    unsigned char _pad_20[0x8];
    void* mapTable;                          // 28  // src: FO4_PDB (confidence: high) CombatInventoryItemDataMap::Map.pTable (bucket array tested and indexed in GetCount in both games)
    unsigned char _pad_30[0x148];
    void* items;                             // 178  // src: GUESS (confidence: medium) (entries whose object form is compared with the given weapon)
    unsigned char _pad_180[0x8];
    uint32_t itemCount;                      // 188  // src: GUESS (confidence: medium) (loop bound over the entry array searched for the weapon)
};
static_assert(offsetof(CombatInventoryItemDataMap, itemCount) == 0x188, "CombatInventoryItemDataMap layout");

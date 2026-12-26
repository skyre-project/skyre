// CombatEquipment -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatEquipment.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatInventoryItem;  // classhdr: method type
struct CombatEquipment {
    SKD_METHOD void* Construct_140823250();             // sub_140823250
    SKD_METHOD void Clear();                            // sub_1408235b0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */, void* ctx /* src: GUESS (low) */, void* flags /* src: GUESS (low) */); // sub_140823720
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_140823820
    SKD_METHOD void RemoveItems(int flagMask /* src: GUESS (medium) */); // sub_140823470
    SKD_METHOD CombatInventoryItem* GetItem(unsigned mask /* src: GUESS (high) */); // sub_140823510

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    char* items;                             // 00  // src: GUESS (confidence: high) (data of the array of refcounted inventory items added, searched and saved)
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t itemCount;                      // 10  // src: GUESS (confidence: high) (saved as the element count ahead of the items array)
    unsigned char _pad_14[0x4];
    uint32_t slotMask;                       // 18  // src: GUESS (confidence: high) (union of the items' slot flags, tested before adding or searching)
    float totalItemScore;                    // 1C  // src: GUESS (confidence: high) (adds the score of each item counted and gates further ones by a fraction)
    float maxRange;                          // 20  // src: GUESS (confidence: high) (smallest maximum range among counted items, starting at the combat limit)
    float optimalRange;                      // 24  // src: GUESS (confidence: high) (smallest optimal range among counted items, starting at the combat limit)
    uint32_t requiredRange;                  // 28  // src: GUESS (confidence: medium) (items with a shorter maximum range are left out of the score and ranges)
};
static_assert(offsetof(CombatEquipment, requiredRange) == 0x28, "CombatEquipment layout");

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
    char* itemArray;                         // 00  // src: FO4_PDB (confidence: high) CombatEquipment::ItemArray (array of counted inventory items, saved first)
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t itemArraySize;                  // 10  // src: FO4_PDB (confidence: high) CombatEquipment::ItemArray.iSize (element count of the item array)
    unsigned char _pad_14[0x4];
    uint32_t slotMask;                       // 18  // src: GUESS (confidence: high) (union of the items' slot flags, tested before adding or searching)
    float equipmentScore;                    // 1C  // src: FO4_PDB (confidence: high) CombatEquipment::fEquipmentScore (sum of item scores, first of the four floats saved)
    float equipmentMaxRange;                 // 20  // src: FO4_PDB (confidence: high) CombatEquipment::fEquipmentMaxRange (second float saved; smallest maximum range of the items)
    float equipmentOptimalRange;             // 24  // src: FO4_PDB (confidence: high) CombatEquipment::fEquipmentOptimalRange (third float saved; smallest optimal range of the items)
    uint32_t equipmentMinimumRange;          // 28  // src: FO4_PDB (confidence: high) CombatEquipment::fEquipmentMinimumRange (fourth and last float saved and loaded)
};
static_assert(offsetof(CombatEquipment, equipmentMinimumRange) == 0x28, "CombatEquipment layout");

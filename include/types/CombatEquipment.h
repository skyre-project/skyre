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
    char* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t unk18;                          // 18
    float unk1C;                             // 1C
    float unk20;                             // 20
    float unk24;                             // 24
    uint32_t unk28;                          // 28
};
static_assert(offsetof(CombatEquipment, unk28) == 0x28, "CombatEquipment layout");

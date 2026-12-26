// CombatBehaviorEquipContext -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorEquipContext.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorEquipContext {
    SKD_METHOD char CheckEquipmentChanged();            // sub_14088ccf0
    SKD_METHOD bool CanEquipItem();                     // sub_14088cde0
    SKD_METHOD char EquipItem();                        // sub_14088ce20
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* buffer /* src: GUESS (medium) */); // sub_14088cef0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_14088cf60
    SKD_METHOD int GetEquipmentType();                  // sub_14088ce80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int32_t slot;                            // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorEquipContext::uiSlot)
    unsigned char _pad_4[0x4];
    void* item;                              // 08  // src: FO4_PDB (confidence: high) CombatBehaviorEquipContext::spItem (item pointer between slot and equipped flag)
    char equipped;                           // 10  // src: FO4_PDB (confidence: medium) (CombatBehaviorEquipContext::bEquipped)
};
static_assert(offsetof(CombatBehaviorEquipContext, equipped) == 0x10, "CombatBehaviorEquipContext layout");

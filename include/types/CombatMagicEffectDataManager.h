// CombatMagicEffectDataManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatMagicEffectDataManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatMagicEffectDataManager {
    SKD_METHOD char* Construct_140833180();             // sub_140833180

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char effectDataMap[0xC];        // 10  // src: FO4_PDB (confidence: medium) CombatMagicEffectDataManager::EffectDataMap (the map the constructor fills with the static effect records)
    uint32_t effectDataMapLastFree;          // 1C  // src: FO4_PDB (confidence: high) CombatMagicEffectDataManager::EffectDataMap.uiLastFree (cleared after the map size in the constructor)
    char* effectDataMapTerminator;           // 20  // src: FO4_PDB (confidence: high) CombatMagicEffectDataManager::EffectDataMap.pTerminator (set to the fixed end marker of the map in the constructor)
    unsigned char _pad_28[0x8];
    uint64_t effectDataMapTable;             // 30  // src: FO4_PDB (confidence: high) CombatMagicEffectDataManager::EffectDataMap.pTable (cleared entry table pointer of the map in the constructor)
};
static_assert(offsetof(CombatMagicEffectDataManager, effectDataMapTable) == 0x30, "CombatMagicEffectDataManager layout");

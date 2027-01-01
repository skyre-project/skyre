// CombatMagicEffectDataManager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatMagicEffectDataManager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatMagicEffectDataManager {
    __declspec(noinline) char* Construct_140833180();             // sub_140833180

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    clib::BSTScatterTable effectDataMap;      // 08  BSTScatterTable  // src: FO4_PDB (confidence: medium) CombatMagicEffectDataManager::EffectDataMap (the map the constructor fills with the static effect records)
};
static_assert(offsetof(CombatMagicEffectDataManager, effectDataMap) == 0x08, "CombatMagicEffectDataManager layout");

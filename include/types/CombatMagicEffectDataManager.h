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
    unsigned char recordsByKey[0xC];         // 10  // src: GUESS (confidence: medium) (the constructor inserts each static record under keys built from it)
    uint32_t unk1C;                          // 1C
    char* unk20;                             // 20
    unsigned char _pad_28[0x8];
    uint64_t unk30;                          // 30
};
static_assert(offsetof(CombatMagicEffectDataManager, unk30) == 0x30, "CombatMagicEffectDataManager layout");

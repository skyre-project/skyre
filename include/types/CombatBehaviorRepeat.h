// CombatBehaviorRepeat -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorRepeat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorRepeat {
    SKD_METHOD void Update();                           // sub_140870fc0
    static SKD_METHOD unsigned long long* Create();     // sub_14087bf20
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140871130

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    float repeatTime;                        // 04  // src: FO4_PDB (confidence: medium) (CombatBehaviorRepeat::fRepeatTime)
    float unk08;                             // 08
    float unk0C;                             // 0C
};
static_assert(offsetof(CombatBehaviorRepeat, unk0C) == 0xC, "CombatBehaviorRepeat layout");

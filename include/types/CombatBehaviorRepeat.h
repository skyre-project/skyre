// CombatBehaviorRepeat -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorRepeat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorRepeat {
    SKD_METHOD void Update();                           // sub_140870fc0
    static __declspec(noinline) unsigned long long* Create();     // sub_14087bf20
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_140871130

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t flags;                          // 00  // src: FO4_PDB (confidence: high) CombatBehaviorRepeat::Flags (bits 1 and 2 decide whether to repeat, as in FO4 Update)
    float repeatTime;                        // 04  // src: FO4_PDB (confidence: medium) (CombatBehaviorRepeat::fRepeatTime)
    clib::AITimer repeatTimer;                // 08  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorRepeat::RepeatTimer (set to the AI time when the repeat delay begins)
};
static_assert(offsetof(CombatBehaviorRepeat, repeatTimer) == 0x08, "CombatBehaviorRepeat layout");

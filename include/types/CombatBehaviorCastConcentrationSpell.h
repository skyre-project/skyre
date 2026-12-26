// CombatBehaviorCastConcentrationSpell -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCastConcentrationSpell.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorCastConcentrationSpell {
    SKD_METHOD char Enter();                            // sub_1408b5490
    SKD_METHOD void Update();                           // sub_1408b5580
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408b5730

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float timerStartTime;                    // 00  // src: GUESS (confidence: medium) (set to the AI timer; Update waits for the duration after it)
    int32_t unk04;                           // 04
    uint8_t dualCast;                        // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorCastConcentrationSpell::bDualCast)
};
static_assert(offsetof(CombatBehaviorCastConcentrationSpell, dualCast) == 0x8, "CombatBehaviorCastConcentrationSpell layout");

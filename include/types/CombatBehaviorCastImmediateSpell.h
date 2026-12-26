// CombatBehaviorCastImmediateSpell -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCastImmediateSpell.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatBehaviorCastImmediateSpell {
    SKD_METHOD char Enter();                            // sub_1408b5180
    SKD_METHOD void Update();                           // sub_1408b5230
    static SKD_METHOD long long Exit();                 // sub_1408b53a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    clib::AITimer holdTimer;                  // 00  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorCastImmediateSpell::HoldTimer (start of the hold timer tested in Update)
    char dualCast;                           // 08  // src: FO4_PDB (confidence: medium) (CombatBehaviorCastImmediateSpell::bDualCast)
};
static_assert(offsetof(CombatBehaviorCastImmediateSpell, dualCast) == 0x8, "CombatBehaviorCastImmediateSpell layout");

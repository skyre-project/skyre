// CombatBehaviorContextRangedMovement -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorContextRangedMovement.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorContextRangedMovement {
    SKD_METHOD void* Enter();                           // sub_1408c3d90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* aimController;                     // 00  // src: FO4_PDB (confidence: high) CombatBehaviorContextRangedMovement::spAimController (new tracking aim controller stored in Enter)
};
static_assert(offsetof(CombatBehaviorContextRangedMovement, aimController) == 0x0, "CombatBehaviorContextRangedMovement layout");

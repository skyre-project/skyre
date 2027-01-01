// CombatBehaviorCircleDistant -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCircleDistant.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct CombatBehaviorCircleDistant {
    SKD_METHOD void Enter();                            // sub_140885af0
    SKD_METHOD char Update();                           // sub_140885e80

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                        // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorCircleDistant::spPath)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorCircleDistant, path) == 0x0, "CombatBehaviorCircleDistant layout");

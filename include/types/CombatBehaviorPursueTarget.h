// CombatBehaviorPursueTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorPursueTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPath;
struct CombatBehaviorPursueTarget {
    SKD_METHOD long long Enter();                       // sub_1408b2f60
    SKD_METHOD void Update();                           // sub_1408ad0f0
    SKD_METHOD char* Update_1408b3100();                // sub_1408b3100

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPath* path;                         // 00  src: GUESS (medium)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorPursueTarget, path) == 0x00, "CombatBehaviorPursueTarget layout");

// CombatPathingGoalPolicyFindCover -- the class owns functions of the original (names from its link map / debug information); members as Fallout 4's class and the searches have them.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFindCover.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingGoalPolicyFindCover {
    static __declspec(noinline) int GetClassType();               // sub_1408d71e0
    void* coverSearch;                        // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindCover::spCoverSearch
};
static_assert(sizeof(CombatPathingGoalPolicyFindCover) == 0x8, "CombatPathingGoalPolicyFindCover layout");

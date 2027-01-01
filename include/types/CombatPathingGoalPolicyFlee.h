// CombatPathingGoalPolicyFlee -- the class owns functions of the original (names from its link map / debug information); members as Fallout 4's class and the searches have them.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFlee.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatPathingGoalPolicyFlee {
    static __declspec(noinline) int GetClassType();               // sub_1408a7dd0
    clib::NiPoint3 location;                  // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlee::Location
    float minDistance;                        // 0C  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlee::fMinDistance
    void* search;                             // 10  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFlee::pSearch (the constructor of the search stores itself here)
};
static_assert(sizeof(CombatPathingGoalPolicyFlee) == 0x18, "CombatPathingGoalPolicyFlee layout");

// CombatPathingGoalPolicyReturnToCombatArea -- the class owns functions of the original (names from its link map / debug information); members as Fallout 4's class and the searches have them.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyReturnToCombatArea.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/BSFastNavmeshTriLocation.h"
#include "skd.h"

struct CombatPathingGoalPolicyReturnToCombatArea {
    SKD_METHOD void* sub_1408c1950(void* src__p);       // sub_1408c1950
    static __declspec(noinline) int GetClassType();               // sub_1408c22c0
    BSFastNavmeshTriLocation goal;            // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyReturnToCombatArea::Goal
    void* combatArea;                         // 20  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyReturnToCombatArea::spCombatArea
    clib::NiPoint3 goalLocation;              // 28  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyReturnToCombatArea::GoalLocation
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(CombatPathingGoalPolicyReturnToCombatArea) == 0x38, "CombatPathingGoalPolicyReturnToCombatArea layout");

// CombatPathingGoalPolicyFindAttackLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFindAttackLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct CombatPathingGoalPolicyFindAttackLocation {
    __declspec(noinline) void Destruct_140891cd0() noexcept;               // sub_140891cd0
    static __declspec(noinline) int GetClassType();               // sub_1408928e0
    SKD_METHOD int CalculateKey(float* posB /* src: GUESS (low) */); // sub_14088f240

    void* aimController;                      // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindAttackLocation::spAimController
    clib::NiPoint3 goalLocation;              // 08  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindAttackLocation::GoalLocation
    float goalRadius;                         // 14  src: GUESS (confidence: medium) (a node within this distance of the goal location adds no cost; saved as 4 bytes)
    clib::BSTScatterTable nodeMap;            // 18  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindAttackLocation::NodeMap
};
static_assert(sizeof(CombatPathingGoalPolicyFindAttackLocation) == 0x48, "CombatPathingGoalPolicyFindAttackLocation layout");

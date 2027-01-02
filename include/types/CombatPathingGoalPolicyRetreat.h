// CombatPathingGoalPolicyRetreat -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyRetreat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyRetreat {
    static __declspec(noinline) int GetClassType();               // sub_140889a80
    SKD_METHOD bool IsGoal(const float* candidate /* src: GUESS (medium) */);            // sub_1408ee630
    SKD_METHOD float GetHeuristic(const float* candidate /* src: GUESS (medium) */); // sub_1408ee680
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */); // sub_1408ee6e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408ee740

    clib::NiPoint3 location;                  // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyRetreat::Location
    float minDistance;                        // 0C  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyRetreat::fMinDistance
};
static_assert(sizeof(CombatPathingGoalPolicyRetreat) == 0x10, "CombatPathingGoalPolicyRetreat layout");

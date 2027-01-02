// CombatPathingGoalPolicyFindTargetLocation -- the class owns functions of the original (names from its link map / debug information); members as Fallout 4's class and the searches have them.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFindTargetLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/BSFastNavmeshTriLocation.h"
#include "skd.h"

struct CombatNavmeshSearch;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyFindTargetLocation {
    SKD_METHOD void Setup(CombatNavmeshSearch* search /* src: GUESS (high) */); // sub_14085cce0
    SKD_METHOD bool GetGoalLocation(void* out__p);      // sub_14085d190
    SKD_METHOD long long LoadGame(BGSLoadGameBuffer* stream); // sub_14085d210
    static __declspec(noinline) int GetClassType();               // sub_1408610a0
    SKD_METHOD bool IsGoal(unsigned short* goalKey /* src: GUESS (medium) */);         // sub_14085d150
    SKD_METHOD void SaveGame(char* b);                  // sub_14085d1f0
    BSFastNavmeshTriLocation goal;            // 00  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindTargetLocation::Goal
    void* targetLocationSearch;               // 20  src: FO4_PDB (confidence: medium) CombatPathingGoalPolicyFindTargetLocation::spTargetLocationSearch
    uint64_t unk28;                           // 28  src: SHAPE (as its methods read it)
};
static_assert(sizeof(CombatPathingGoalPolicyFindTargetLocation) == 0x30, "CombatPathingGoalPolicyFindTargetLocation layout");

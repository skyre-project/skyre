// CombatPathingGoalPolicyFindTargetLocation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFindTargetLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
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
};

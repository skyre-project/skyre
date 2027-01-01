// CombatPathingGoalPolicyRetreat -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyRetreat.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatPathingGoalPolicyRetreat {
    static __declspec(noinline) int GetClassType();               // sub_140889a80
    SKD_METHOD bool IsGoal(const float* candidate /* src: GUESS (medium) */);            // sub_1408ee630
    SKD_METHOD float GetHeuristic(const float* candidate /* src: GUESS (medium) */); // sub_1408ee680
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* dst /* src: GUESS (medium) */); // sub_1408ee6e0
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* apLoadGameBuffer /* name src: FO4_PDB */); // sub_1408ee740

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x8];                // 0C
};
static_assert(offsetof(CombatPathingGoalPolicyRetreat, unk0C) == 0xC, "CombatPathingGoalPolicyRetreat layout");

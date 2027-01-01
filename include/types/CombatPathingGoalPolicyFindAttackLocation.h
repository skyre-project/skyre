// CombatPathingGoalPolicyFindAttackLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatPathingGoalPolicyFindAttackLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingGoalPolicyFindAttackLocation {
    __declspec(noinline) void Destruct_140891cd0() noexcept;               // sub_140891cd0
    static __declspec(noinline) int GetClassType();               // sub_1408928e0
    SKD_METHOD int CalculateKey(float* posB /* src: GUESS (low) */); // sub_14088f240

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    int32_t unk04;                           // 04
    unsigned char _pad_8[0x4];
    int32_t unk0C;                           // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                             // 20
};
static_assert(offsetof(CombatPathingGoalPolicyFindAttackLocation, unk20) == 0x20, "CombatPathingGoalPolicyFindAttackLocation layout");

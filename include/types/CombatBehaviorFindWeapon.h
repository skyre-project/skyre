// CombatBehaviorFindWeapon -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorFindWeapon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorFindWeapon {
    SKD_METHOD void Enter();                            // sub_1408762f0
    SKD_METHOD void Update();                           // sub_140876dd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    long long goals;                          // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* ref;                                // 18  src: GUESS (low)
};
static_assert(offsetof(CombatBehaviorFindWeapon, ref) == 0x18, "CombatBehaviorFindWeapon layout");

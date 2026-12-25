// CombatBehaviorFindAllyAttackLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFindAllyAttackLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorFindAllyAttackLocation {
    SKD_METHOD void Enter();                            // sub_14088e5b0
    SKD_METHOD void Update();                           // sub_14088ead0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    float unk08;                             // 08
    uint32_t unk0C;                          // 0C
};
static_assert(offsetof(CombatBehaviorFindAllyAttackLocation, unk0C) == 0xC, "CombatBehaviorFindAllyAttackLocation layout");

// CombatBehaviorEnableBlackboardFlag -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorEnableBlackboardFlag.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBlackboardFlag;
struct CombatBehaviorEnableBlackboardFlag {
    SKD_METHOD void Enter();                            // sub_1408bb8d0
    SKD_METHOD void Exit();                             // sub_1408bb920

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatBlackboardFlag* flagNode;           // 00  src: GUESS (low)  // type src: FO4_PDB
};
static_assert(offsetof(CombatBehaviorEnableBlackboardFlag, flagNode) == 0x00, "CombatBehaviorEnableBlackboardFlag layout");

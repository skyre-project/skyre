// CombatBehaviorCheckUnreachableTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCheckUnreachableTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct CombatBehaviorCheckUnreachableTarget {
    SKD_METHOD void Update();                           // sub_1408bbb40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorCheckUnreachableTarget::spPath)
    clib::AITimer waitTimer;                  // 08  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorCheckUnreachableTarget::WaitTimer (set to the AI time with the unreachable check time)
};
static_assert(offsetof(CombatBehaviorCheckUnreachableTarget, waitTimer) == 0x08, "CombatBehaviorCheckUnreachableTarget layout");

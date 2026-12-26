// CombatBehaviorCheckUnreachableTarget -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorCheckUnreachableTarget.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatBehaviorCheckUnreachableTarget {
    SKD_METHOD void Update();                           // sub_1408bbb40

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorCheckUnreachableTarget::spPath)
    float checkStartTime;                    // 08  // src: GUESS (confidence: high) (set to the AI timer and subtracted from it before the next check)
    float checkDuration;                     // 0C  // src: GUESS (confidence: high) (set from fCombatUnreachableTargetCheckTime)
};
static_assert(offsetof(CombatBehaviorCheckUnreachableTarget, checkDuration) == 0xC, "CombatBehaviorCheckUnreachableTarget layout");

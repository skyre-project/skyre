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
    void* path;                              // 00  // src: GUESS (confidence: high) (receives the created combat path, which is then started)
    float checkLOSTimerStartTime;            // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFindAllyAttackLocation::CheckLOSTimer.fStartTime (set to the AI time right after the path is started, as in FO4)
    uint32_t checkLOSTimerTargetTime;        // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorFindAllyAttackLocation::CheckLOSTimer.fTargetTime (duration set next to the start time in Enter)
};
static_assert(offsetof(CombatBehaviorFindAllyAttackLocation, checkLOSTimerTargetTime) == 0xC, "CombatBehaviorFindAllyAttackLocation layout");

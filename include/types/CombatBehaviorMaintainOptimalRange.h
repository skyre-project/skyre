// CombatBehaviorMaintainOptimalRange -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorMaintainOptimalRange.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorMaintainOptimalRange {
    SKD_METHOD void Enter();                            // sub_1408c45b0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c4b70
    SKD_METHOD char Update();                           // sub_1408c48e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) CombatBehaviorMaintainOptimalRange::spPath (path loaded after the timer and updated in Update)
    float checkPathTimerStartTime;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorMaintainOptimalRange::CheckPathTimer.fStartTime (the timer loaded first; restarted in Update)
    float checkPathTimerTargetTime;          // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorMaintainOptimalRange::CheckPathTimer.fTargetTime (set to 0.1 when the path check timer restarts)
};
static_assert(offsetof(CombatBehaviorMaintainOptimalRange, checkPathTimerTargetTime) == 0xC, "CombatBehaviorMaintainOptimalRange layout");

// CombatBehaviorFallback -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFallback {
    SKD_METHOD void Enter();                            // sub_140883b10
    SKD_METHOD void Update();                           // sub_140883e30
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408842c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140884280

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFallback::spPath)
    float checkPathTimerStartTime;           // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::CheckPathTimer.fStartTime (first timer loaded; restarted with 0.1 in Update)
    float checkPathTimerTargetTime;          // 0C  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::CheckPathTimer.fTargetTime (set to 0.1 after each path check)
    float waitTimerStartTime;                // 10  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::WaitTimer.fStartTime (second timer loaded; started with the fallback wait time)
    float waitTimerTargetTime;               // 14  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::WaitTimer.fTargetTime (set from the fallback wait time settings)
};
static_assert(offsetof(CombatBehaviorFallback, waitTimerTargetTime) == 0x14, "CombatBehaviorFallback layout");

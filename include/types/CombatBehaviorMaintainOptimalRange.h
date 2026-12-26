// CombatBehaviorMaintainOptimalRange -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorMaintainOptimalRange.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorMaintainOptimalRange {
    SKD_METHOD void Enter();                            // sub_1408c45b0
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c4b70
    SKD_METHOD char Update();                           // sub_1408c48e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: high) CombatBehaviorMaintainOptimalRange::spPath (path loaded after the timer and updated in Update)
    clib::AITimer checkPathTimer;             // 08  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorMaintainOptimalRange::CheckPathTimer (the timer loaded first; restarted in Update)
};
static_assert(offsetof(CombatBehaviorMaintainOptimalRange, checkPathTimer) == 0x08, "CombatBehaviorMaintainOptimalRange layout");

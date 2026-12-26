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
    void* combatPath;                        // 00  // src: GUESS (confidence: high) (refcounted object Update passes to CombatPath_Update; restored in LoadGame)
    float lastUpdateTime;                    // 08  // src: GUESS (confidence: high) (AI timer value; Update waits until more than the interval has passed since it)
    float updateInterval;                    // 0C  // src: GUESS (confidence: high) (time that must pass since lastUpdateTime before the next check)
};
static_assert(offsetof(CombatBehaviorMaintainOptimalRange, updateInterval) == 0xC, "CombatBehaviorMaintainOptimalRange layout");

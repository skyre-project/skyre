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
    float lastUpdateTime;                    // 08  // src: GUESS (confidence: high) (AI timer value; checks wait until more than the interval has passed)
    float updateInterval;                    // 0C  // src: GUESS (confidence: medium) (minimum time since lastUpdateTime before the update goes on)
    float waitStartTime;                     // 10  // src: GUESS (confidence: high) (set to the AI timer with the fallback wait time; Update ascends once it elapses)
    float waitDuration;                      // 14  // src: GUESS (confidence: high) (set from CalcFallbackWaitTime next to waitStartTime)
};
static_assert(offsetof(CombatBehaviorFallback, waitDuration) == 0x14, "CombatBehaviorFallback layout");

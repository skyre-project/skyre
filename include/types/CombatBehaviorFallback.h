// CombatBehaviorFallback -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFallback.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFallback {
    SKD_METHOD void Enter();                            // sub_140883b10
    SKD_METHOD void Update();                           // sub_140883e30
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (high) */); // sub_1408842c0
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140884280

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFallback::spPath)
    clib::AITimer checkPathTimer;             // 08  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::CheckPathTimer (first timer loaded; restarted with 0.1 in Update)
    clib::AITimer waitTimer;                  // 10  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorFallback::WaitTimer (second timer loaded; started with the fallback wait time)
};
static_assert(offsetof(CombatBehaviorFallback, waitTimer) == 0x10, "CombatBehaviorFallback layout");

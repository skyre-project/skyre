// CombatBehaviorFallbackToRanged -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFallbackToRanged.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorFallbackToRanged {
    SKD_METHOD void Enter();                            // sub_140884330
    SKD_METHOD void Update();                           // sub_140884660
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140884960
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408849a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                               // 00  src: GUESS (low)
    clib::AITimer checkPathTimer;             // 08  AITimer  // src: FO4_PDB (confidence: high) CombatBehaviorFallbackToRanged::CheckPathTimer (throttle timer of the path check in Update)
};
static_assert(offsetof(CombatBehaviorFallbackToRanged, checkPathTimer) == 0x08, "CombatBehaviorFallbackToRanged layout");

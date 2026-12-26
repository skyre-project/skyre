// CombatBehaviorFallbackToRanged -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFallbackToRanged.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorFallbackToRanged {
    SKD_METHOD void Enter();                            // sub_140884330
    SKD_METHOD void Update();                           // sub_140884660
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_140884960
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408849a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    float lastUpdateTime;                    // 08  // src: GUESS (confidence: high) (AI timer value; Update waits for the interval to pass after it)
    float unk0C;                             // 0C
};
static_assert(offsetof(CombatBehaviorFallbackToRanged, unk0C) == 0xC, "CombatBehaviorFallbackToRanged layout");

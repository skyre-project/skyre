// CombatBehaviorDiveBomb -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorDiveBomb.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorDiveBomb {
    SKD_METHOD void Enter();                            // sub_1408a9550
    SKD_METHOD __int64 LoadGame(BGSLoadGameBuffer* source /* src: GUESS (low) */); // sub_1408a99e0
    SKD_METHOD void Update();                           // sub_1408a9930

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorDiveBomb::spPath)
};
static_assert(offsetof(CombatBehaviorDiveBomb, path) == 0x0, "CombatBehaviorDiveBomb layout");

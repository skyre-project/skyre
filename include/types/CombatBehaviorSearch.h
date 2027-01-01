// CombatBehaviorSearch -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatBehaviorSearch.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorSearch {
    SKD_METHOD void Enter();                            // sub_1408c69a0
    SKD_METHOD void Update();                           // sub_1408c7060
    SKD_METHOD void SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c7380
    SKD_METHOD void LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (medium) */); // sub_1408c73c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                               // 00  src: GUESS (low)
    float searchTimer;                        // 08  src: GUESS (low)
};
static_assert(offsetof(CombatBehaviorSearch, searchTimer) == 0x08, "CombatBehaviorSearch layout");

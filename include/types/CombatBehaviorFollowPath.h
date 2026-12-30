// CombatBehaviorFollowPath -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFollowPath.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSLoadGameBuffer;  // classhdr: method type
struct CombatBehaviorFollowPath {
    SKD_METHOD void** Construct_1408bc1b0(void* volatile* src); // sub_1408bc1b0
    SKD_METHOD void* LoadGame(BGSLoadGameBuffer* stream /* src: GUESS (low) */); // sub_1408bc2d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: GUESS (confidence: medium) (counted path object the behaviour follows, saved and loaded)
};
static_assert(offsetof(CombatBehaviorFollowPath, path) == 0x0, "CombatBehaviorFollowPath layout");

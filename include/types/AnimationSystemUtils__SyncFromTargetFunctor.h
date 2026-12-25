// AnimationSystemUtils__SyncFromTargetFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/AnimationSystemUtils__SyncFromTargetFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct AnimationSystemUtils__SyncFromTargetFunctor {
    SKD_METHOD unsigned long long sub_1405492f0(long long* aspGraph /* name src: FO4_PDB */); // sub_1405492f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t success;                         // 00  // src: FO4_PDB (confidence: medium) (AnimationSystemUtils::SyncFromTargetFunctor::bSuccess)
};
static_assert(offsetof(AnimationSystemUtils__SyncFromTargetFunctor, success) == 0x0, "AnimationSystemUtils__SyncFromTargetFunctor layout");

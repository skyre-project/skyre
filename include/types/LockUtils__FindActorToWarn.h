// LockUtils__FindActorToWarn -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/actors/LockUtils__FindActorToWarn.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LockUtils__FindActorToWarn {
    SKD_METHOD long long sub_140477590(long long unusedArg /* src: GUESS (high) */, void* refHandle__p); // sub_140477590

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* actor;                              // 00  // src: FO4_PDB (confidence: medium) (LockUtils::FindActorToWarn::pActor)
    void* actorToWarn;                        // 08  src: GUESS (medium)
    char needToRepeat;                        // 10  // src: FO4_PDB (confidence: medium) (LockUtils::FindActorToWarn::bNeedToRepeat)
};
static_assert(offsetof(LockUtils__FindActorToWarn, needToRepeat) == 0x10, "LockUtils__FindActorToWarn layout");

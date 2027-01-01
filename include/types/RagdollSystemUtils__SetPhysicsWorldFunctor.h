// RagdollSystemUtils__SetPhysicsWorldFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/misc/RagdollSystemUtils__SetPhysicsWorldFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct RagdollSystemUtils__SetPhysicsWorldFunctor {
    SKD_METHOD unsigned long long sub_140556020(void* objSlot__p); // sub_140556020

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    long long physicsWorld;                   // 00  src: GUESS (medium)
    char success;                             // 08  // src: FO4_PDB (confidence: medium) (RagdollSystemUtils::SetPhysicsWorldFunctor::bSuccess)
};
static_assert(offsetof(RagdollSystemUtils__SetPhysicsWorldFunctor, success) == 0x08, "RagdollSystemUtils__SetPhysicsWorldFunctor layout");

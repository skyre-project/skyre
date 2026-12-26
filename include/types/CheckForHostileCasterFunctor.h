// CheckForHostileCasterFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CheckForHostileCasterFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CheckForHostileCasterFunctor {
    SKD_METHOD bool sub_140838770(void* apMagicCaster__p); // sub_140838770

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    float distanceSquared;                   // 00  // src: FO4_PDB (confidence: high) CheckForHostileCasterFunctor::fDistanceSquared (compared with the squared projectile range in the matched operator)
    char checkCharge;                        // 04  // src: FO4_PDB (confidence: medium) (CheckForHostileCasterFunctor::bCheckCharge)
    char hostileCaster;                      // 05  // src: FO4_PDB (confidence: medium) (CheckForHostileCasterFunctor::bHostileCaster)
};
static_assert(offsetof(CheckForHostileCasterFunctor, hostileCaster) == 0x5, "CheckForHostileCasterFunctor layout");

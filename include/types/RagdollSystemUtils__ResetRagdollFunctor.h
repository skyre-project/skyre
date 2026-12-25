// RagdollSystemUtils__ResetRagdollFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/RagdollSystemUtils__ResetRagdollFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "skd_ints.h"

struct RagdollSystemUtils__ResetRagdollFunctor {
    SKD_METHOD unsigned long long sub_140556080(long long* aspGraph /* name src: FO4_PDB */); // sub_140556080

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t success;                         // 00  // src: FO4_PDB (confidence: medium) (RagdollSystemUtils::ResetRagdollFunctor::bSuccess)
};
static_assert(offsetof(RagdollSystemUtils__ResetRagdollFunctor, success) == 0x0, "RagdollSystemUtils__ResetRagdollFunctor layout");

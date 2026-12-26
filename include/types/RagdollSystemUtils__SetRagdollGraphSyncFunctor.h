// RagdollSystemUtils__SetRagdollGraphSyncFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/RagdollSystemUtils__SetRagdollGraphSyncFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct RagdollSystemUtils__SetRagdollGraphSyncFunctor {
    SKD_METHOD int sub_1405561a0(void*** aspGraph /* name src: FO4_PDB */); // sub_1405561a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t success;                         // 00  // src: FO4_PDB (confidence: medium) (RagdollSystemUtils::SetRagdollGraphSyncFunctor::bSuccess)
    uint8_t graphSync;                       // 01  // src: FO4_PDB (confidence: high) SetRagdollGraphSyncFunctor::bGraphSync (byte passed to each graph before success is set)
};
static_assert(offsetof(RagdollSystemUtils__SetRagdollGraphSyncFunctor, graphSync) == 0x1, "RagdollSystemUtils__SetRagdollGraphSyncFunctor layout");

// CombatBehaviorFlee -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatBehaviorFlee.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatBehaviorFlee {
    SKD_METHOD void Enter();                            // sub_1408a08c0
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* stream /* src: GUESS (medium) */); // sub_1408a0cd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* path;                              // 00  // src: FO4_PDB (confidence: medium) (CombatBehaviorFleeBase::spPath)
    float avoidNodeCost;                     // 08  // src: FO4_PDB (confidence: high) CombatBehaviorFlee::fAvoidNodeCost (passed with the path to AddFleeAvoidNodes in Enter)
};
static_assert(offsetof(CombatBehaviorFlee, avoidNodeCost) == 0x8, "CombatBehaviorFlee layout");

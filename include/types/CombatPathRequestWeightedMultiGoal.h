// CombatPathRequestWeightedMultiGoal -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathRequestWeightedMultiGoal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathingRequest;
struct BGSSaveGameBuffer;  // classhdr: method type
struct CombatPathRequestWeightedMultiGoal {
    SKD_METHOD void SetupRequest();                     // sub_1408da800
    SKD_METHOD void* SaveGame(BGSSaveGameBuffer* buf /* src: GUESS (high) */); // sub_1408da840

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    CombatPathingRequest* request;            // 00  src: GUESS (medium)  // type src: FO4_PDB
    void* weights;                            // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int weightCount;                 // 18  src: GUESS (medium)
};
static_assert(offsetof(CombatPathRequestWeightedMultiGoal, weightCount) == 0x18, "CombatPathRequestWeightedMultiGoal layout");

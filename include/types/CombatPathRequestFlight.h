// CombatPathRequestFlight -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/ai/combat/CombatPathRequestFlight.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CombatPathT;  // classhdr: method type
struct CombatPathRequestFlight {
    SKD_METHOD void SetupRequest(CombatPathT* source /* src: GUESS (low) */); // sub_1408daef0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* destination;                        // 00  src: GUESS (low)
};
static_assert(offsetof(CombatPathRequestFlight, destination) == 0x00, "CombatPathRequestFlight layout");

// MovementAgentPathFollower -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/MovementAgentPathFollower.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementAgentPathFollower {
    __declspec(noinline) char* Construct_14079bf70();             // sub_14079bf70

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t unk00;                          // 00
    unsigned char _pad_4[0x44];
    unsigned char unk48[0x8];                // 48
    unsigned char unk50[0x8];                // 50
};
static_assert(offsetof(MovementAgentPathFollower, unk50) == 0x50, "MovementAgentPathFollower layout");

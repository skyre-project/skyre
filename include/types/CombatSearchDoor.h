// CombatSearchDoor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatSearchDoor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct CombatSearchDoor {
    SKD_METHOD long long Construct_140817f10(TESObjectREFR* refA /* src: GUESS (medium) */, TESObjectREFR* refB /* src: GUESS (medium) */); // sub_140817f10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t unk00;                           // 00
    uint16_t unk08;                          // 08
    uint8_t unk0A;                           // 0A
};
static_assert(offsetof(CombatSearchDoor, unk0A) == 0xA, "CombatSearchDoor layout");

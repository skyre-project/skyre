// VCombatObject -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/VCombatObject/VCombatObject.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VCombatObject {
    __declspec(noinline) char* Construct_1408da690();             // sub_1408da690

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char unk08[0x8];                // 08
};
static_assert(offsetof(VCombatObject, unk08) == 0x8, "VCombatObject layout");

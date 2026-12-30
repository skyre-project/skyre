// VCombatPathingSearchPolicyStandard -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/VCombatPathingSearchPolicyStandard/VCombatPathingSearchPolicyStandard.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct VCombatPathingSearchPolicyStandard {
    SKD_METHOD void Destruct_140860a70();               // sub_140860a70

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char unk08[0x30];               // 08
    unsigned char unk38[0x38];               // 38
    void* entries;                           // 70  // src: GUESS (confidence: low) (array storage whose elements are released in the destructor)
    unsigned char _pad_78[0x8];
    uint32_t unk80;                          // 80
};
static_assert(offsetof(VCombatPathingSearchPolicyStandard, unk80) == 0x80, "VCombatPathingSearchPolicyStandard layout");

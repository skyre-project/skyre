// CombatInventoryItemDataMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/ai/combat/CombatInventoryItemDataMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectWEAP;  // classhdr: method type
struct CombatInventoryItemDataMap {
    SKD_METHOD bool GetCount(TESObjectWEAP* target /* src: GUESS (medium) */); // sub_1408247e0
    SKD_METHOD unsigned GetCount_14082bca0(unsigned long long key /* src: GUESS (medium) */); // sub_14082bca0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    uint32_t unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                             // 18
    unsigned char _pad_20[0x8];
    void* unk28;                             // 28
    unsigned char _pad_30[0x148];
    void* unk178;                            // 178
    unsigned char _pad_180[0x8];
    uint32_t unk188;                         // 188
};
static_assert(offsetof(CombatInventoryItemDataMap, unk188) == 0x188, "CombatInventoryItemDataMap layout");

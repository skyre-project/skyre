// BGSConstructCellBlocksMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSConstructCellBlocksMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectCELL;  // classhdr: method type
struct Actor;  // classhdr: method type
struct BGSConstructCellBlocksMap {
    SKD_METHOD long long AddCellForm(TESObjectCELL* ref /* src: GUESS (low) */, Actor* form /* src: GUESS (medium) */, int extraA /* src: GUESS (low) */, int extraB /* src: GUESS (low) */); // sub_1401f96b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x4];                // 08
    uint32_t unk0C;                          // 0C
    unsigned char _pad_10[0x8];
    void* unk18;                             // 18
    unsigned char _pad_20[0x8];
    void* unk28;                             // 28
    void* unk30;                             // 30
    char unk38;                              // 38
};
static_assert(offsetof(BGSConstructCellBlocksMap, unk38) == 0x38, "BGSConstructCellBlocksMap layout");

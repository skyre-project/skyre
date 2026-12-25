// Explosion__Manager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/Explosion__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct Explosion__Manager {
    SKD_METHOD void Add(TESObjectREFR* obj /* src: GUESS (high) */); // sub_1407e3610
    SKD_METHOD int Update(float f /* src: GUESS (low) */); // sub_1407e38a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* unk08;                             // 08
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t unk18;                          // 18
};
static_assert(offsetof(Explosion__Manager, unk18) == 0x18, "Explosion__Manager layout");

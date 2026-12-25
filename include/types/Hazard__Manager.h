// Hazard__Manager -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/Hazard__Manager.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TESObjectREFR;  // classhdr: method type
struct Hazard__Manager {
    SKD_METHOD void Add(TESObjectREFR* key /* src: GUESS (medium) -- object whose id is resolved */); // sub_1407ed000
    SKD_METHOD void Update(float dt /* src: GUESS (medium) */); // sub_1407ed3b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char unk04[0xC];                // 04
    unsigned char unk10[0x8];                // 10
};
static_assert(offsetof(Hazard__Manager, unk10) == 0x10, "Hazard__Manager layout");

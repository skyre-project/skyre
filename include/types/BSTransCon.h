// BSTransCon -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiAnimation/BSTransCon.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTransCon {
    SKD_METHOD void UpdateTarget(uint16_t slotIndex /* src: GUESS (medium) */, float deltaTime /* src: GUESS (low) */); // sub_140221700
    SKD_METHOD void UpdateAllButTarget(float dt /* src: GUESS (low) */, bool wantUnset /* src: GUESS (low) */); // sub_140221830

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    unsigned char controllerFlags;            // 10  src: GUESS (medium)
    unsigned char _pad_11[0x37];
    void* interpolators;                      // 48  src: GUESS (medium)
    void* slots;                              // 50  src: GUESS (low)
    unsigned short count;                     // 58  src: GUESS (low)
};
static_assert(offsetof(BSTransCon, count) == 0x58, "BSTransCon layout");

// BoundAnimationData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/actors/BoundAnimationData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BoundAnimationData {
    SKD_METHOD unsigned char GetBoundAnimationEvent(unsigned long long* key /* src: GUESS (high) */, unsigned* out /* src: GUESS (high) */); // sub_14053ff20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x6];
    unsigned short entryCount;                // 06  src: GUESS (medium)
};
static_assert(offsetof(BoundAnimationData, entryCount) == 0x06, "BoundAnimationData layout");

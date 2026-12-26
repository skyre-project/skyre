// NiCapsule -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiCollision/NiCapsule.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiCapsule {
    SKD_METHOD bool sub_140f459d0(void* kCapsule__p);   // sub_140f459d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x18];
    float radius;                            // 18  // src: GUESS (confidence: medium) (float compared in operator== after the segments are equal)
};
static_assert(offsetof(NiCapsule, radius) == 0x18, "NiCapsule layout");

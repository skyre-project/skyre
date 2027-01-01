// BSNavmeshTriangle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/pathfinding/BSNavmeshTriangle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshTriangle {
    SKD_METHOD long long Write(void* target /* src: GUESS (low) */); // sub_1411fdf90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0xC];
    unsigned int flags;                       // 0C  src: GUESS (medium)
};
static_assert(offsetof(BSNavmeshTriangle, flags) == 0x0C, "BSNavmeshTriangle layout");

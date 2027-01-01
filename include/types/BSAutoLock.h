// BSAutoLock -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bscore/BSAutoLock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSAutoLock {
    SKD_METHOD void* Construct_140ce3560(unsigned int* lock /* src: GUESS (medium) */); // sub_140ce3560

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* lock;                               // 00  src: GUESS (medium)
};
static_assert(offsetof(BSAutoLock, lock) == 0x00, "BSAutoLock layout");

// BSNavmeshArrayLock -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshArrayLock.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshArrayLock {
    SKD_METHOD int* Construct_1411ead60(void* src__p);  // sub_1411ead60
    SKD_METHOD char SetSize(unsigned newCount /* src: GUESS (high) */); // sub_1411eb3c0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned int hdr;                         // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    char* navmeshes;                         // 08  // src: FO4_PDB (confidence: high) BSNavmeshArrayLock::Navmeshes (the held array of counted navmesh pointers filled by the constructor)
    unsigned char _pad_10[0xF8];
    unsigned int count;                       // 108  src: GUESS (medium)
};
static_assert(offsetof(BSNavmeshArrayLock, count) == 0x108, "BSNavmeshArrayLock layout");
static_assert(offsetof(BSNavmeshArrayLock, navmeshes) == 0x8, "BSNavmeshArrayLock layout");

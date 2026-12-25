// BSResource__ResourceEntry -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__ResourceEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__ResourceEntry {
    SKD_METHOD char* Destruct_14042b430(unsigned flags /* src: GUESS (high) */); // sub_14042b430

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x20];
    void* unk20;                             // 20
    void* unk28;                             // 28
};
static_assert(offsetof(BSResource__ResourceEntry, unk28) == 0x28, "BSResource__ResourceEntry layout");

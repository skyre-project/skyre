// ExtraKeywords -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/tesforms/ExtraKeywords.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ExtraKeywords {
    SKD_METHOD unsigned char RemoveOverride(int formId /* src: GUESS (medium) */); // sub_1401823a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    void* entries;                            // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    unsigned int count;                       // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char lock[0x1];                  // 28  only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(offsetof(ExtraKeywords, lock) == 0x28, "ExtraKeywords layout");

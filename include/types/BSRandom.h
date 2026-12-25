// BSRandom -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSRandom.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSRandom {
    SKD_METHOD void Seed(unsigned seed);                // sub_140ce4460
    SKD_METHOD unsigned UnsignedInt(unsigned n /* src: GUESS (high) (exclusive upper bound) */); // sub_140ce44e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    unsigned char unk04[0x4];                // 04
    unsigned char unk08[0x400];              // 08
    unsigned char _pad_408[0x5BC];
    int32_t unk9C4;                          // 9C4
    char unk9C8;                             // 9C8
};
static_assert(offsetof(BSRandom, unk9C8) == 0x9C8, "BSRandom layout");

// DirectX__BC4_UNORM -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsgraphics/DirectX__BC4_UNORM.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct DirectX__BC4_UNORM {
    SKD_METHOD float DecodeFromIndex(size_t paletteIndex /* src: GUESS (medium) */);        // sub_141039d60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char firstByte;                  // 00  src: GUESS (low)
    unsigned char secondByte;                 // 01  src: GUESS (low)
};
static_assert(offsetof(DirectX__BC4_UNORM, secondByte) == 0x01, "DirectX__BC4_UNORM layout");

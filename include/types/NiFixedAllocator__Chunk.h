// NiFixedAllocator__Chunk -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/netimmerse/NiSystem/NiFixedAllocator__Chunk.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFixedAllocator__Chunk {
    SKD_METHOD void* Init(size_t stride /* src: GUESS (medium) */, unsigned char count /* src: GUESS (medium) */); // sub_140eb0360

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* rows;                               // 00  src: GUESS (low)
    unsigned char unk08;                      // 08
    unsigned char count;                      // 09  src: GUESS (low)
};
static_assert(offsetof(NiFixedAllocator__Chunk, count) == 0x09, "NiFixedAllocator__Chunk layout");

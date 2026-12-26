// BSTAlignedHeapArrayAllocatorBase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSTAlignedHeapArrayAllocatorBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTAlignedHeapArrayAllocatorBase {
    SKD_METHOD bool Allocate(unsigned char alignment /* src: GUESS (low) */, unsigned int requested /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */); // sub_140ce1250
    SKD_METHOD bool Reallocate(unsigned char align /* src: GUESS (medium) */, unsigned int minCount /* src: GUESS (medium) */, int prefixCount /* src: GUESS (medium) */, int gapCount /* src: GUESS (medium) */, int suffixCount /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */); // sub_140ce12e0
    SKD_METHOD int Deallocate();                        // sub_140ce1470

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* buffer;                            // 00  // src: FO4_PDB (confidence: medium) (BSTAlignedHeapArrayAllocatorBase::pBuffer)
    uint32_t allocSize;                      // 08  // src: FO4_PDB (confidence: high) BSTAlignedHeapArrayAllocatorBase::iAllocSize (allocation size set, doubled and cleared alike in matched functions)
};
static_assert(offsetof(BSTAlignedHeapArrayAllocatorBase, allocSize) == 0x8, "BSTAlignedHeapArrayAllocatorBase layout");

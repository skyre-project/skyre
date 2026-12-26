// BSTAlignedScrapArrayAllocatorBase -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSTAlignedScrapArrayAllocatorBase.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTAlignedScrapArrayAllocatorBase {
    SKD_METHOD void* Construct_140ce14f0();             // sub_140ce14f0
    SKD_METHOD bool Allocate(unsigned char aucAlignment /* name src: FO4_PDB */, unsigned int aiMinNewSize /* name src: FO4_PDB */, int aiElemSize /* name src: FO4_PDB */); // sub_140ce1540
    SKD_METHOD bool Reallocate(unsigned char align /* src: GUESS (medium) */, unsigned minCount /* src: GUESS (medium) */, unsigned frontCount /* src: GUESS (medium) */, unsigned gapCount /* src: GUESS (low) */, unsigned backCount /* src: GUESS (medium) */, unsigned elemSize /* src: GUESS (medium) */); // sub_140ce1590
    SKD_METHOD long long Deallocate();                  // sub_140ce16a0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* scrapHeap;                         // 00  // src: FO4_PDB (confidence: high) (BSTAlignedScrapArrayAllocatorBase::pScrapHeap)
    void* buffer;                            // 08  // src: FO4_PDB (confidence: high) (BSTAlignedScrapArrayAllocatorBase::pBuffer)
    uint32_t allocSize;                      // 10  // src: FO4_PDB (confidence: high) BSTAlignedScrapArrayAllocatorBase::iAllocSize (allocation size set and cleared alike in matched functions)
};
static_assert(offsetof(BSTAlignedScrapArrayAllocatorBase, allocSize) == 0x10, "BSTAlignedScrapArrayAllocatorBase layout");

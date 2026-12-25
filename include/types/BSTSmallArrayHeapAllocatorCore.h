// BSTSmallArrayHeapAllocatorCore -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSTSmallArrayHeapAllocatorCore.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MovementPlannerAgentNavmeshBounds;  // classhdr: method type
struct BSTSmallArrayHeapAllocatorCore {
    SKD_METHOD bool Allocate(unsigned auiMinNewSize /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */, unsigned auiActualInternalBufferSize /* name src: FO4_PDB */); // sub_140ce26c0
    SKD_METHOD bool Reallocate(unsigned auiMinNewSizeInItems /* name src: FO4_PDB */, unsigned auiFrontCopyCount /* name src: FO4_PDB */, unsigned auiShiftCount /* name src: FO4_PDB */, unsigned auiBackCopyCount /* name src: FO4_PDB */, unsigned auiElemSize /* name src: FO4_PDB */, unsigned auiActualInternalBufferSize /* name src: FO4_PDB */); // sub_140ce2780
    SKD_METHOD void Deallocate();                       // sub_140ce2900
    SKD_METHOD void Adopt(MovementPlannerAgentNavmeshBounds* src /* src: GUESS (medium) */, int newCount /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */, unsigned inlineBytes /* src: GUESS (medium) */); // sub_140ce2970

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* buffer;                            // 08  // src: FO4_PDB (confidence: medium) (BSTSmallArrayHeapAllocatorCore::Buffer)
};
static_assert(offsetof(BSTSmallArrayHeapAllocatorCore, buffer) == 0x8, "BSTSmallArrayHeapAllocatorCore layout");

// bhkThreadMemorySource__Row -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/havok/bhkThreadMemorySource__Row.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct bhkThreadMemorySource__Row {
    SKD_METHOD unsigned short AddPage(void* apPage__p, int aiBufferSize /* name src: FO4_PDB */, char* apBuffer /* name src: FO4_PDB */); // sub_1410e2910

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* pageList;                          // 00  // src: FO4_PDB (confidence: high) (bhkThreadMemorySource::Row::pPageList)
    void* currAlloc;                         // 08  // src: FO4_PDB (confidence: high) Row::pCurrAlloc (set to the added page in AddPage)
    int32_t totalFreeBlocks;                 // 10  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::Row::iTotalFreeBlocks)
    int32_t totalAllocatedBlocks;            // 14  // src: FO4_PDB (confidence: medium) Row::iTotalAllocatedBlocks (sits in a run of row members that all agree in order and type)
    int32_t totalBytes;                      // 18  // src: FO4_PDB (confidence: high) Row::iTotalBytes (AddPage adds 0x2000 to it)
    int32_t elemSize;                        // 1C  // src: FO4_PDB (confidence: medium) (bhkThreadMemorySource::Row::iElemSize)
};
static_assert(offsetof(bhkThreadMemorySource__Row, elemSize) == 0x1C, "bhkThreadMemorySource__Row layout");

// BSNavmeshVertHandle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshVertHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshVertHandle {
    SKD_METHOD char* Construct_141237c20(void* source /* src: GUESS (low) */);  // sub_141237c20
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237c60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t navMeshInfo;                    // 00  // src: FO4_PDB (confidence: medium) (BSNavmeshVertHandle::pNavMeshInfo)
    uint16_t vertex;                         // 08  // src: FO4_PDB (confidence: medium) (BSNavmeshVertHandle::usVertex)
};
static_assert(offsetof(BSNavmeshVertHandle, vertex) == 0x8, "BSNavmeshVertHandle layout");

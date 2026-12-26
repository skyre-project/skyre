// BSNavmeshTriHandle -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshTriHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshTriHandle {
    SKD_METHOD char* Construct_141237ca0(void* src__p); // sub_141237ca0
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237ce0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    int64_t navMeshInfo;                     // 00  // src: FO4_PDB (confidence: medium) (BSNavmeshTriHandle::pNavMeshInfo)
    uint16_t triangle;                       // 08  // src: FO4_PDB (confidence: medium) (BSNavmeshTriHandle::usTriangle)
    unsigned char _pad_A[0x6];
    uint32_t edge;                           // 10  // src: GUESS (confidence: high) (receives the edge index output of GetMatchingEdge, next to the triangle)
};
static_assert(offsetof(BSNavmeshTriHandle, edge) == 0x10, "BSNavmeshTriHandle layout");

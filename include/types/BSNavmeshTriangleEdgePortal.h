// BSNavmeshTriangleEdgePortal -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshTriangleEdgePortal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshTriangleEdgePortal {
    unsigned char _pad_0[0x4];
    uint16_t triangle;                        // 04  src: FO4_PDB (confidence: medium) BSNavmeshTriangleEdgePortal::sTriangle
    unsigned char _pad_6[0x2];
    SKD_METHOD long long Read(PathingStreamMasterFileRead* owner /* src: GUESS (low) */); // sub_1411ebbb0
};
static_assert(sizeof(BSNavmeshTriangleEdgePortal) == 0x8, "BSNavmeshTriangleEdgePortal layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read

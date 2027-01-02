// BSNavmeshEdgeHandle -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshInfo;
struct Struct_141237d20;  // classhdr: method type
struct Struct_140813630;  // classhdr: method type
struct BSNavmeshEdgeHandle {
    BSNavmeshInfo* navMeshInfo;               // 00  src: FO4_PDB (confidence: medium) BSNavmeshEdgeHandle::pNavMeshInfo
    uint16_t triangle;                        // 08  src: FO4_PDB (confidence: medium) BSNavmeshEdgeHandle::usTriangle
    unsigned char _pad_A[0x6];
    int32_t edgeIndex;                        // 10  src: FO4_PDB (confidence: medium) BSNavmeshEdgeHandle::iEdgeIndex
    unsigned char _pad_14[0x4];
    SKD_METHOD Struct_141237d20* Construct_141237d20(Struct_140813630* src /* src: GUESS (medium) */); // sub_141237d20
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237d60
};
static_assert(sizeof(BSNavmeshEdgeHandle) == 0x18, "BSNavmeshEdgeHandle layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read

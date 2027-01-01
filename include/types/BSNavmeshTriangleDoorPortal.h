// BSNavmeshTriangleDoorPortal -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/shared/pathfinding/BSNavmeshTriangleDoorPortal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshTriangleDoorPortal {
    SKD_METHOD void Write(void* stream);                // sub_1411ebc40
    SKD_METHOD char Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */); // sub_1411ebcb0
    SKD_METHOD bool IsValid();                          // sub_1411ebc10

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t navMeshId;                       // 00  src: GUESS (confidence: low) (the name its methods used for it)
    unsigned short triangle;                  // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
    uint16_t owningTriangleIndex;             // 08  src: FO4_PDB (confidence: medium) BSNavmeshTriangleDoorPortal::iOwningTriangleIndex
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(BSNavmeshTriangleDoorPortal) == 0x10, "BSNavmeshTriangleDoorPortal layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read
static_assert(offsetof(BSNavmeshTriangleDoorPortal, triangle) == 0x04, "BSNavmeshTriangleDoorPortal layout");

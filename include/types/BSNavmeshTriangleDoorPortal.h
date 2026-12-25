// BSNavmeshTriangleDoorPortal -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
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
};

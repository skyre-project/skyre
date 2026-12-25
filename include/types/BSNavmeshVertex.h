// BSNavmeshVertex -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshVertex.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshVertex {
    SKD_METHOD long long Write(void* obj /* src: GUESS (medium) */); // sub_14124af40
    SKD_METHOD __int64 Read(PathingStreamMasterFileRead* arStream /* name src: FO4_PDB */); // sub_14124af90
};

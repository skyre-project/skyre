// BSNavmeshTriangleEdgePortal -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshTriangleEdgePortal.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshTriangleEdgePortal {
    SKD_METHOD long long Read(PathingStreamMasterFileRead* owner /* src: GUESS (low) */); // sub_1411ebbb0
};

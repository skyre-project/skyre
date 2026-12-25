// BSNavmeshEdgeHandle -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeHandle.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Struct_141237d20;  // classhdr: method type
struct Struct_140813630;  // classhdr: method type
struct BSNavmeshEdgeHandle {
    SKD_METHOD Struct_141237d20* Construct_141237d20(Struct_140813630* src /* src: GUESS (medium) */); // sub_141237d20
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237d60
};

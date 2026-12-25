// BSPathingSearchParameters -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingSearchParameters.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingSearchParameters {
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141244c40
    SKD_METHOD __int64 Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_141244ca0
};

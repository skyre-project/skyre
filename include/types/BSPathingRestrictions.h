// BSPathingRestrictions -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingRestrictions.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingRestrictions {
    SKD_METHOD __int64 Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141244990
    SKD_METHOD long long Read(PathingStreamLoadGame* src /* src: GUESS (medium) */); // sub_141244a20
};

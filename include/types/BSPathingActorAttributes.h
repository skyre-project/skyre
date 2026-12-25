// BSPathingActorAttributes -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingActorAttributes.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingActorAttributes {
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141244890
    SKD_METHOD __int64 Read(PathingStreamLoadGame* stream /* src: GUESS (medium) */); // sub_141244920
};

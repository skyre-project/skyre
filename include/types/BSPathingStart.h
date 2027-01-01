// BSPathingStart -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSPathingStart.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PathingStreamSaveGame;  // classhdr: method type
struct PathingStreamLoadGame;  // classhdr: method type
struct BSPathingStart {
    unsigned char _pad_0[0x30];
    float tangent;                            // 30  src: FO4_PDB (confidence: medium) BSPathingStart::Tangent
    unsigned char _pad_34[0x4];
    SKD_METHOD long long Write(PathingStreamSaveGame* arStream /* name src: FO4_PDB */); // sub_141244820
    SKD_METHOD long long Read(PathingStreamLoadGame* arStream /* name src: FO4_PDB */); // sub_141244860
};
static_assert(sizeof(BSPathingStart) == 0x38, "BSPathingStart layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read

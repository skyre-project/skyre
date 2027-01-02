// BSNavmeshEdgeExtraInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeExtraInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPathingStreamWrite;  // classhdr: method type
struct PathingStreamMasterFileRead;  // classhdr: method type
struct BSNavmeshEdgeExtraInfo {
    unsigned char _pad_0[0x4];
    unsigned char portal[0x8];                // 04  src: FO4_PDB (confidence: medium) BSNavmeshEdgeExtraInfo::Portal
    SKD_METHOD __int64 Write(BSPathingStreamWrite* obj /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_14124afe0
    SKD_METHOD long long Read(PathingStreamMasterFileRead* obj /* src: GUESS (medium) */); // sub_14124b020
};
static_assert(sizeof(BSNavmeshEdgeExtraInfo) == 0xC, "BSNavmeshEdgeExtraInfo layout");  // size: Fallout 4's class, whose members fit everywhere the methods here read

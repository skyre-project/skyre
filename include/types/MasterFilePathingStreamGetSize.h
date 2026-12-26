// MasterFilePathingStreamGetSize -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/MasterFilePathingStreamGetSize.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct MasterFilePathingStreamGetSize {
    SKD_METHOD __int64 GetType();                       // sub_1404e4610
    SKD_METHOD char DoWrite(char* const* arText /* name src: FO4_PDB */); // sub_1404e4700

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    int32_t size;                            // 08  // src: FO4_PDB (confidence: high) MasterFilePathingStreamGetSize::iSize (DoWrite adds four and the string length to it in both games)
};
static_assert(offsetof(MasterFilePathingStreamGetSize, size) == 0x8, "MasterFilePathingStreamGetSize layout");

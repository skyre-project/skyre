// BSNavmeshEdgeLocation -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSNavmeshEdgeLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshEdgeLocation {
    SKD_METHOD char* Construct_141237e80(void* src__p); // sub_141237e80
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237ee0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint16_t unk08;                          // 08
    unsigned char _pad_A[0x6];
    int32_t unk10;                           // 10
    unsigned char _pad_14[0x4];
    float unk18;                             // 18
    float unk1C;                             // 1C
    float unk20;                             // 20
};
static_assert(offsetof(BSNavmeshEdgeLocation, unk20) == 0x20, "BSNavmeshEdgeLocation layout");

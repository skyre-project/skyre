// BSNavmeshTriLocation -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/shared/pathfinding/BSNavmeshTriLocation.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSNavmeshTriLocation {
    // known in part: the members the code of this repository uses
    void* unk00;                        // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    float unk10;                        // 10
    float unk14;                        // 14
    float unk18;                        // 18
    SKD_METHOD char* Construct_141237db0(void* src__p); // sub_141237db0
    SKD_METHOD int Print(char* apBuffer /* name src: FO4_PDB */, unsigned int aiSize /* name src: FO4_PDB */); // sub_141237e10
};

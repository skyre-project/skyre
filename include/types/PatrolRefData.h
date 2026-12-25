// PatrolRefData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/PatrolRefData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PatrolRefData {
    SKD_METHOD void* Construct_1404a1240();             // sub_1404a1240
    SKD_METHOD unsigned* Construct_1404a1280(unsigned* aData /* name src: FO4_PDB */); // sub_1404a1280
    SKD_METHOD char Compare(float* apCompare /* name src: FO4_PDB */); // sub_1404a12d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char onPatrol[0x8];             // 08  // src: FO4_PDB (confidence: medium) (PatrolRefData::OnPatrol)
};
static_assert(offsetof(PatrolRefData, onPatrol) == 0x8, "PatrolRefData layout");

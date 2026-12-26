// FanFgFileDataS -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/FanFgFileDataS.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct FanFgFileDataS {
    SKD_METHOD void Destruct_14042b240();               // sub_14042b240

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char coord[0x80];               // 08  // src: FO4_PDB (confidence: high) FanFgFileDataS::coord (array of four elements destroyed last in the destructor, before the residual controls)
    unsigned char residualCtrls[0x18];       // 88  // src: FO4_PDB (confidence: high) FanFgFileDataS::residualCtrls (second member released by the destructor, between the array and the detail texture)
    void* detailTexJpeg;                     // A0  // src: FO4_PDB (confidence: high) FanFgFileDataS::detailTexJpeg (vector freed first by the destructor in both games)
    uint64_t unkA8;                          // A8
    void* unkB0;                             // B0
};
static_assert(offsetof(FanFgFileDataS, unkB0) == 0xB0, "FanFgFileDataS layout");

// BSFaceGenDB__FG__CoordData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/facegen/BSFaceGenDB__FG__CoordData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFaceGenDB__FG__CoordData {
    SKD_METHOD long long Destruct_140428cd0();          // sub_140428cd0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];                // 08
    unsigned char data[0x8];                 // 10  // src: FO4_PDB (confidence: medium) (BSFaceGenDB::FG::CoordData::Data)
};
static_assert(offsetof(BSFaceGenDB__FG__CoordData, data) == 0x10, "BSFaceGenDB__FG__CoordData layout");

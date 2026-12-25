// BSFaceGenDB__BaseData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/facegen/BSFaceGenDB__BaseData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResourceFaceGenBinaryFile;  // classhdr: method type
struct BSFaceGenDB__BaseData {
    SKD_METHOD void* BaseData(BSResourceFaceGenBinaryFile* sourceStr /* src: FO4_PDB */ /* src: GUESS (medium) */); // sub_1404279d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint32_t refCount;                       // 00  // src: FO4_PDB (confidence: medium) (BSIntrusiveRefCounted::uiRefCount)
    unsigned char _pad_4[0x4];
    unsigned char unk08[0x8];                // 08
};
static_assert(offsetof(BSFaceGenDB__BaseData, unk08) == 0x8, "BSFaceGenDB__BaseData layout");

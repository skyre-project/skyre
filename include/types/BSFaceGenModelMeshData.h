// BSFaceGenModelMeshData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/facegen/BSFaceGenModelMeshData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSFaceGenModelMeshData {
    SKD_METHOD void Destruct_140434e90();               // sub_140434e90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* unk08;                             // 08
    void* unk10;                             // 10
    void* unk18;                             // 18
    void* unk20;                             // 20
};
static_assert(offsetof(BSFaceGenModelMeshData, unk20) == 0x20, "BSFaceGenModelMeshData layout");

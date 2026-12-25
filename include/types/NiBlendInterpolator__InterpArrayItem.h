// NiBlendInterpolator__InterpArrayItem -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiAnimation/NiBlendInterpolator__InterpArrayItem.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiStream;  // classhdr: method type
struct NiBlendInterpolator__InterpArrayItem {
    SKD_METHOD int LoadBinary(NiStream* stream /* src: GUESS (high) */); // sub_140f5d110
    SKD_METHOD int SaveBinary(void* ctx__p);            // sub_140f5d220
    SKD_METHOD bool IsEqual(void* rhs__p);              // sub_140f5d340
    SKD_METHOD void** InterpArrayItem();                // sub_140f5d440

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    float unk08;                             // 08
    float unk0C;                             // 0C
    uint8_t unk10;                           // 10
    unsigned char _pad_11[0x3];
    float unk14;                             // 14
};
static_assert(offsetof(NiBlendInterpolator__InterpArrayItem, unk14) == 0x14, "NiBlendInterpolator__InterpArrayItem layout");

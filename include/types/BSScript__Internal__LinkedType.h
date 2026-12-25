// BSScript__Internal__LinkedType -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscript/BSScript__Internal__LinkedType.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSScript__Internal__LinkedType {
    SKD_METHOD void Destruct_1414de1d0();               // sub_1414de1d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];                // 08
    void* unk10;                             // 10
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x28];               // 28
    unsigned char unk50[0x10];               // 50
    unsigned char unk60[0x30];               // 60
    unsigned char unk90[0x30];               // 90
    unsigned char unkC0[0x30];               // C0
    unsigned char unkF0[0x30];               // F0
    unsigned char unk120[0x30];              // 120
    unsigned char unk150[0x30];              // 150
    unsigned char unk180[0x4];               // 180
    uint32_t unk184;                         // 184
    uint32_t unk188;                         // 188
    uint32_t unk18C;                         // 18C
    unsigned char _pad_190[0x10];
    char* unk1A0;                            // 1A0
    unsigned char unk1A8[0x10];              // 1A8
    unsigned char unk1B8[0x8];               // 1B8
};
static_assert(offsetof(BSScript__Internal__LinkedType, unk1B8) == 0x1B8, "BSScript__Internal__LinkedType layout");

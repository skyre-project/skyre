// TexUseMap -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bsmain/TexUseMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct TexUseMap {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];           // 08  src: SHAPE (its address only)
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    SKD_METHOD bool BGSTextureUseMap_WriteToFile(const char* name /* src: GUESS (high) */); // sub_1402170e0
};

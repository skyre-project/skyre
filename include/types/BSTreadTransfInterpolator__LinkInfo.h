// BSTreadTransfInterpolator__LinkInfo -- the class owns functions of the original (names from its link map / debug information); its members are not known yet.
// Declares the methods of src/engine/bscore/BSTreadTransfInterpolator__LinkInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTreadTransfInterpolator__LinkInfo {
    // known in part: the members the code of this repository uses
    unsigned char _pad_0[0xC];
    unsigned char unk0C[0x10];          // 0C  src: SHAPE (its address only)
    unsigned char _pad_1C[0x10];
    unsigned char unk2C[0x10];          // 2C  src: SHAPE (its address only)
    SKD_METHOD void* LinkInfo();                        // sub_140f8d280
};

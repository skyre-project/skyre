// BGSDebrisData -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BGSDebrisData.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BGSDebrisData {
    SKD_METHOD void SetFileName(const char* src /* src: GUESS (medium) */); // sub_14025ea10
    SKD_METHOD char* Destruct_1402600f0(char flags);    // sub_1402600f0
    SKD_METHOD unsigned long long Copy(void* src__p);   // sub_14025eaf0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* fileName;                           // 08  src: GUESS (confidence: low) (the name its methods used for it)
    void* unk10;                             // 10
    unsigned char _pad_18[0x8];
    uint32_t unk20;                          // 20
    unsigned char _pad_24[0x4];
    void* unk28;                             // 28
    unsigned char _pad_30[0x8];
    uint32_t unk38;                          // 38
};
static_assert(offsetof(BGSDebrisData, unk38) == 0x38, "BGSDebrisData layout");

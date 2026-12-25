// BSResource__ArchiveInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResource__ArchiveInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResource__ArchiveInfo {
    SKD_METHOD char* ArchiveInfo(void* stream__p);      // sub_140ec8f90

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x10];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0x4];
    uint32_t unk18;                          // 18
    uint32_t unk1C;                          // 1C
    unsigned char _pad_20[0x8];
    void* unk28;                             // 28
    void* unk30;                             // 30
    void* unk38;                             // 38
    uint32_t unk40;                          // 40
    unsigned char _pad_44[0x4];
    void* unk48;                             // 48
    void* unk50;                             // 50
};
static_assert(offsetof(BSResource__ArchiveInfo, unk50) == 0x50, "BSResource__ArchiveInfo layout");

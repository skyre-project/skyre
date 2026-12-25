// BSMemStream -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsinput/BSMemStream.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMemStream {
    SKD_METHOD void* Construct_140d701e0(unsigned int cap); // sub_140d701e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint64_t unk08;                          // 08
    uint8_t unk10;                           // 10
    unsigned char _pad_11[0x7];
    void* unk18;                             // 18
    uint32_t unk20;                          // 20
    uint8_t unk24;                           // 24
    uint8_t unk25;                           // 25
    uint8_t unk26;                           // 26
    unsigned char _pad_27[0x1];
    void* unk28;                             // 28
    uint32_t unk30;                          // 30
    uint8_t unk34;                           // 34
    unsigned char _pad_35[0x3];
    uint64_t unk38;                          // 38
    unsigned char _pad_40[0x1C];
    unsigned char unk5C[0x8];                // 5C
};
static_assert(offsetof(BSMemStream, unk5C) == 0x5C, "BSMemStream layout");

// NiFixedAllocator -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/netimmerse/NiSystem/NiFixedAllocator.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct NiFixedAllocator {
    SKD_METHOD long long DoDeallocate(void* p__p);      // sub_140eb0570
    SKD_METHOD void* Construct_140eb06b0();             // sub_140eb06b0
    SKD_METHOD void* Allocate();                        // sub_140eb07d0
    SKD_METHOD void* Push_Back(void* src__p);           // sub_140eb04b0
    SKD_METHOD void Reserve(size_t n);                  // sub_140eb0530

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    uint8_t unk08;                           // 08
    unsigned char _pad_9[0x7];
    void* unk10;                             // 10
    uint64_t unk18;                          // 18
    uint64_t unk20;                          // 20
    void* unk28;                             // 28
    void* unk30;                             // 30
    void* unk38;                             // 38
    unsigned char _pad_40[0x40];
    unsigned char unk80[0x8];                // 80
};
static_assert(offsetof(NiFixedAllocator, unk80) == 0x80, "NiFixedAllocator layout");

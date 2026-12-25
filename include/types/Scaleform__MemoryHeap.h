// Scaleform__MemoryHeap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsscaleform/Scaleform__MemoryHeap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct Scaleform__MemoryHeap {
    SKD_METHOD void* MemoryHeap_140cf8e00();            // sub_140cf8e00
    SKD_METHOD unsigned long long AssignToCurrentThread(); // sub_140cf8f20
    SKD_METHOD unsigned char DumpMemoryLeaks();         // sub_140cf8f60
    SKD_METHOD void VisitChildHeaps(char* visitor /* src: GUESS (medium) */); // sub_140cf9030

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    unsigned char _pad_8[0x10];
    uint64_t unk18;                          // 18
    int32_t unk20;                           // 20
    unsigned char _pad_24[0x4];
    uint64_t unk28;                          // 28
    uint64_t unk30;                          // 30
    int32_t unk38;                           // 38
    unsigned char _pad_3C[0x4];
    uint64_t unk40;                          // 40
    uint64_t unk48;                          // 48
    uint64_t unk50;                          // 50
    uint64_t unk58;                          // 58
    uint64_t unk60;                          // 60
    uint64_t unk68;                          // 68
    uint64_t unk70;                          // 70
    unsigned char _pad_78[0x10];
    void* unk88;                             // 88
    void* unk90;                             // 90
    unsigned char unk98[0x28];               // 98
    uint16_t unkC0;                          // C0
};
static_assert(offsetof(Scaleform__MemoryHeap, unkC0) == 0xC0, "Scaleform__MemoryHeap layout");

// BSTHashMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/BSTHashMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct BSTHashMap {
    SKD_METHOD void Destruct_1401f9bb0();               // sub_1401f9bb0
    SKD_METHOD long long Destruct_140293b10();          // sub_140293b10
    SKD_METHOD void Destruct_14029c8f0();               // sub_14029c8f0
    SKD_METHOD void Destruct_14062bf20();               // sub_14062bf20
    SKD_METHOD void Destruct_140cfbf10();               // sub_140cfbf10
    SKD_METHOD __int64 Construct_1407c7eb0(clib::BSTScatterTable* src /* src: GUESS (medium) */); // sub_1407c7eb0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x4];
    uint32_t unk04;                          // 04
    unsigned char unk08[0x4];                // 08
    int32_t unk0C;                           // 0C
    unsigned char _pad_10[0x10];
    void* unk20;                             // 20
};
static_assert(offsetof(BSTHashMap, unk20) == 0x20, "BSTHashMap layout");

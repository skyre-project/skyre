// HavokWorkerThreadInfo -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/havok/HavokWorkerThreadInfo.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct HavokWorkerThreadInfo {
    SKD_METHOD char* Construct_1410e4c60();             // sub_1410e4c60

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint64_t unk00;                          // 00
    int32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* unk10;                             // 10
    int32_t unk18;                           // 18
    uint32_t unk1C;                          // 1C
    void* name;                              // 20  // src: GUESS (confidence: high) (set to the string HavokWorkerThread)
};
static_assert(offsetof(HavokWorkerThreadInfo, name) == 0x20, "HavokWorkerThreadInfo layout");

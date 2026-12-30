// BSTaskPool -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSTaskPool.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSTaskPool {
    SKD_METHOD __int64 Destruct_140fca770();            // sub_140fca770

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x40];
    void* unk40;                             // 40
    unsigned char _pad_48[0x18];
    unsigned char unk60[0xC0];               // 60
    unsigned char nextQueueIndex[0x8];       // 120  // src: GUESS (confidence: medium) (turns through the eight task queues)
    unsigned char unk128[0x40];              // 128
    unsigned char requestPool[0x8];          // 168  // src: GUESS (confidence: medium) (pool that takes back the load requests)
};
static_assert(offsetof(BSTaskPool, requestPool) == 0x168, "BSTaskPool layout");

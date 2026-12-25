// BSPrecomputedNavmeshInfoPathMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/BSPrecomputedNavmeshInfoPathMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSPrecomputedNavmeshInfoPathMap {
    SKD_METHOD void PrecomputePaths(void* sectors__p);  // sub_1411f06c0
    SKD_METHOD __int64 ClearPrecomputedPaths();         // sub_1411f0a70
    SKD_METHOD long long GetPrecomputedPath(long long key1 /* src: GUESS (medium) */, long long key2 /* src: GUESS (medium) */); // sub_1411f0b00

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0xC];
    unsigned char unk20[0x4];                // 20
    int32_t unk24;                           // 24
    uint32_t unk28;                          // 28
    uint32_t unk2C;                          // 2C
    int64_t unk30;                           // 30
    unsigned char _pad_38[0x8];
    void* unk40;                             // 40
};
static_assert(offsetof(BSPrecomputedNavmeshInfoPathMap, unk40) == 0x40, "BSPrecomputedNavmeshInfoPathMap layout");

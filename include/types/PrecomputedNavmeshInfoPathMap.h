// PrecomputedNavmeshInfoPathMap -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/PrecomputedNavmeshInfoPathMap.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct PrecomputedNavmeshInfoPathMap {
    SKD_METHOD PrecomputedNavmeshInfoPathMap* Construct_1404c8360(); // sub_1404c8360
    SKD_METHOD void PrecomputePathsFromRoadMarkers();   // sub_1404c83b0
    __declspec(noinline) void Destruct_1404c8380() noexcept;               // sub_1404c8380
    __declspec(noinline) long long SingletonManager();            // sub_1411f0590

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    uint32_t unk08;                          // 08
    unsigned char _pad_C[0x4];
    uint32_t unk10;                          // 10
    unsigned char _pad_14[0xC];
    uint32_t unk20;                          // 20
    uint32_t unk24;                          // 24
    uint32_t unk28;                          // 28
    uint32_t unk2C;                          // 2C
    void* unk30;                              // 30
    unsigned char _pad_38[0x8];
    void* unk40;                             // 40
};
static_assert(offsetof(PrecomputedNavmeshInfoPathMap, unk40) == 0x40, "PrecomputedNavmeshInfoPathMap layout");

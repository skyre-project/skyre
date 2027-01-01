// PathingCacheEntry -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/pathfinding/PathingCacheEntry.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"
#include "types/_nested.h"

struct PathingCacheEntry {
    SKD_METHOD PathingCacheEntry* Construct_1411f7420(); // sub_1411f7420

    // members: what the code uses; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    uint64_t unk08;                           // 08  std::uint64_t
    uint8_t unk10[48];                        // 10  std::uint8_t [0x30]
    uint8_t unk40[48];                        // 40  std::uint8_t [0x30]
    uint8_t unk70[16];                        // 70  std::uint8_t [0x10]
    unsigned char _pad_80[0x8];
};
static_assert(offsetof(PathingCacheEntry, unk08) == 0x08, "PathingCacheEntry layout");
static_assert(offsetof(PathingCacheEntry, unk10) == 0x10, "PathingCacheEntry layout");
static_assert(offsetof(PathingCacheEntry, unk40) == 0x40, "PathingCacheEntry layout");
static_assert(offsetof(PathingCacheEntry, unk70) == 0x70, "PathingCacheEntry layout");

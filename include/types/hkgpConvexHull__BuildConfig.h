// hkgpConvexHull__BuildConfig -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/UhkContainerHeapAllocator/hkgpConvexHull__BuildConfig.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct hkgpConvexHull__BuildConfig {
    SKD_METHOD void* BuildConfig();                     // sub_1410f0e20

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    uint8_t unk00;                           // 00
    unsigned char _pad_1[0x3];
    uint32_t unk04;                          // 04
    uint32_t unk08;                          // 08
    uint16_t unk0C;                          // 0C
    uint8_t unk0E;                           // 0E
};
static_assert(offsetof(hkgpConvexHull__BuildConfig, unk0E) == 0xE, "hkgpConvexHull__BuildConfig layout");

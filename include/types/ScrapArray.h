// ScrapArray -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/game/script/ScrapArray.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct ScrapArray {
    __declspec(noinline) void Clear();                            // sub_14082b780
    __declspec(noinline) void Destroy();                          // sub_1409c5200
    __declspec(noinline) void Clear_14116c380();                  // sub_14116c380
    SKD_METHOD void Clear_141226870();                  // sub_141226870

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    void* entries;                            // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned char size[0x8];                  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(offsetof(ScrapArray, size) == 0x18, "ScrapArray layout");

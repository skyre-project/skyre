// BookmarkRequest -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bscore/BSPlatform/BookmarkRequest.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BookmarkRequest {
    SKD_METHOD void* Construct_14135f330(void* a2__p, void* a3__p, void* a4__p); // sub_14135f330

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x23028];
    void* unk23028;                          // 23028
    void* unk23030;                          // 23030
    void* unk23038;                          // 23038
};
static_assert(offsetof(BookmarkRequest, unk23038) == 0x23038, "BookmarkRequest layout");

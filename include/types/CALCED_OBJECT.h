// CALCED_OBJECT -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/shared/tesforms/CALCED_OBJECT.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct CALCED_OBJECT {
    __declspec(noinline) void Destruct_1401de2d0();               // sub_1401de2d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    unsigned char _pad_0[0x8];
    int64_t unk08;                           // 08
    unsigned char _pad_10[0x8];
    int32_t unk18;                           // 18
};
static_assert(offsetof(CALCED_OBJECT, unk18) == 0x18, "CALCED_OBJECT layout");

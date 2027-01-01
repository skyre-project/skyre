// BSMultiBoundRoom__NodeList -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/misc/BSMultiBoundRoom__NodeList.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSMultiBoundRoom__NodeList {
    __declspec(noinline) long long Destruct_140fce4e0() noexcept;          // sub_140fce4e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
    void* unk08;                             // 08
    uint32_t unk10;                          // 10
};
static_assert(offsetof(BSMultiBoundRoom__NodeList, unk10) == 0x10, "BSMultiBoundRoom__NodeList layout");

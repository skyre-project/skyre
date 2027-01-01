// BSResourceBlockHolder -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/engine/bsresource/BSResourceBlockHolder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct BSResourceBlockHolder {
    __declspec(noinline) void Destruct_1411753e0() noexcept;               // sub_1411753e0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
};
static_assert(offsetof(BSResourceBlockHolder, unk00) == 0x0, "BSResourceBlockHolder layout");

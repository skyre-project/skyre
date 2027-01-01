// LoadedAnimationHolder -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below)
// Declares the methods of src/game/actors/LoadedAnimationHolder.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct LoadedAnimationHolder {
    __declspec(noinline) void Destruct_140beb0d0() noexcept;               // sub_140beb0d0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* unk00;                             // 00
};
static_assert(offsetof(LoadedAnimationHolder, unk00) == 0x0, "LoadedAnimationHolder layout");

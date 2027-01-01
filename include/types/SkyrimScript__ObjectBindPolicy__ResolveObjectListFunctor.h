// SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor {
    SKD_METHOD int sub_1409bf1f0(void* context__p, void* list__p); // sub_1409bf1f0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    void* handler;                            // 00  src: GUESS (low)
};
static_assert(offsetof(SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor, handler) == 0x00, "SkyrimScript__ObjectBindPolicy__ResolveObjectListFunctor layout");

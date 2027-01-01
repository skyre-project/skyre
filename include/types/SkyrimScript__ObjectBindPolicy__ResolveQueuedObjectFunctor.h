// SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor -- the class owns functions of the original (names from its link map / debug information); its members are known in part (below).
// Declares the methods of src/engine/bsscript/SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "skd.h"

struct SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor {
    SKD_METHOD __int64 sub_1409bf1b0(void* pair__p);    // sub_1409bf1b0

    // members: what the methods of the class use; offsets from the original's code, the end of the class is not known
    long long context;                        // 00  src: GUESS (medium)
    void* handler;                            // 08  src: GUESS (medium)
};
static_assert(offsetof(SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor, handler) == 0x08, "SkyrimScript__ObjectBindPolicy__ResolveQueuedObjectFunctor layout");

// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtbl[1] deleter at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
// sub_1417c11b0: release global refcounted object DAT_1433d3e60 (delete via vtbl[1] when count hits 0)
extern "C" NiSourceTexture* DAT_1433d3e60;

namespace {
struct SkdNodePtr_1417c11b0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c11b0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c11b0() {
    reinterpret_cast<SkdNodePtr_1417c11b0*>(&g_pRefObj_9)->~SkdNodePtr_1417c11b0();
}

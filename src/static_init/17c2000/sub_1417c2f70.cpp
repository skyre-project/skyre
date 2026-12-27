// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global DAT_143436228, calls vfunc slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
// Releases global refcounted object DAT_143436228 (rc at +8, vfunc slot 1 = destroy).
extern "C" BSShaderAccumulator* DAT_143436228;

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
}

namespace {
struct SkdNodePtr_1417c2f70 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2f70() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c2f70() {
    reinterpret_cast<SkdNodePtr_1417c2f70*>(&g_pBSShaderAccumulator_2)->~SkdNodePtr_1417c2f70();
}

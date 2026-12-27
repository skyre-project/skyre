// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtbl[1] deleting dtor at zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names

// Release the global refcounted object; calls its deleting dtor (vtbl[1]) when the count hits zero.
extern "C" BSShaderAccumulator* DAT_143436240;

namespace {
struct SkdNodePtr_1417c2e70 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2e70() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c2e70() {
    reinterpret_cast<SkdNodePtr_1417c2e70*>(&g_pBSShaderAccumulator_4)->~SkdNodePtr_1417c2e70();
}

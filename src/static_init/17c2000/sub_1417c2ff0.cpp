// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable[1] dtor when it reaches zero)
// Releases the global refcounted object DAT_143436258 (decrement at +8, vtable[1] dtor on zero).
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names
extern "C" BSShaderAccumulator* DAT_143436258;
namespace {
struct SkdNodePtr_1417c2ff0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2ff0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c2ff0() {
    reinterpret_cast<SkdNodePtr_1417c2ff0*>(&g_pBSShaderAccumulator_7)->~SkdNodePtr_1417c2ff0();
}

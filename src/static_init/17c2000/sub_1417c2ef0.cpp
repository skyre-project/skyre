// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names

extern "C" BSShaderAccumulator* DAT_143436248;

namespace {
struct SkdNodePtr_1417c2ef0 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2ef0() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
// Releases refcounted global DAT_143436248; on last reference returns vtable slot 1 call result.
extern "C" void sub_1417c2ef0() {
    reinterpret_cast<SkdNodePtr_1417c2ef0*>(&g_pBSShaderAccumulator_5)->~SkdNodePtr_1417c2ef0();
}

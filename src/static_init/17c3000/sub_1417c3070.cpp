// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via interlocked add, calls vtbl[1] when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Release global refcounted object DAT_143436230; call vtbl[1] when count hits zero.
extern "C" BSShaderAccumulator* DAT_143436230;
namespace {
struct SkdNodePtr_1417c3070 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c3070() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c3070() {
    // src: GUESS (confidence: low) (read off the code: result -> s64)
    reinterpret_cast<SkdNodePtr_1417c3070*>(&g_pBSShaderAccumulator_3)->~SkdNodePtr_1417c3070();
}

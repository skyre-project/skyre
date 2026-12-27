// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount of global DAT_143436250 via interlocked add, calls vtbl[1] destructor at zero)
// Release global refcounted object DAT_143436250; call vtbl[1] when last ref drops.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
extern "C" BSShaderAccumulator* DAT_143436250;
namespace {
struct SkdNodePtr_1417c3030 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c3030() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c3030() {
    reinterpret_cast<SkdNodePtr_1417c3030*>(&g_pBSShaderAccumulator_6)->~SkdNodePtr_1417c3030();
}

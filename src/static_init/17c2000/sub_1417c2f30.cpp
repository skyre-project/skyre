// name: ShutdownReleaseGlobalRefCounted  // src: GUESS (confidence: low) (loads a global pointer, atomically decrements refcount at +8, and calls virtual slot 1 destructor wh)
#include "types/NiRefObject.h"
#include "types/BSShaderAccumulator.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
extern "C" BSShaderAccumulator* DAT_143436238;
namespace {
struct SkdNodePtr_1417c2f30 {  // NiPointer: releases its object when destroyed
    NiRefObject* ptr;
    ~SkdNodePtr_1417c2f30() {
        NiRefObject* p = ptr;
        if (p && _InterlockedExchangeAdd((volatile long*)p + 2, -1) == 1)
            p->DeleteThis();
    }
};
}
extern "C" void sub_1417c2f30() {
    reinterpret_cast<SkdNodePtr_1417c2f30*>(&g_pRefObj_10)->~SkdNodePtr_1417c2f30();
}

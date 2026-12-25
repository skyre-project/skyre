// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable[1] dtor when it reaches zero)
// Releases the global refcounted object DAT_143436258 (decrement at +8, vtable[1] dtor on zero).
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names
extern "C" BSShaderAccumulator* DAT_143436258;
extern "C" long long sub_1417c2ff0() {
    unsigned int result = 0;
    try {
        BSShaderAccumulator* p = g_pBSShaderAccumulator_7;
        if (p) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
            if (result == 1)
                return ((long long (*)(void*))(*(BSShaderAccumulator_vtbl**)p)->DeleteThis)(p);
        }
    } catch (...) {
        throw;
    }
    return result;
}

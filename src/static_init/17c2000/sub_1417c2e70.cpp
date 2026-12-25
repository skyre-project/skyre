// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtbl[1] deleting dtor at zero)
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names

// Release the global refcounted object; calls its deleting dtor (vtbl[1]) when the count hits zero.
extern "C" BSShaderAccumulator* DAT_143436240;

extern "C" unsigned long long sub_1417c2e70() {
    try {
        BSShaderAccumulator* v0 = g_pBSShaderAccumulator_4;
        unsigned long long result;
        if (v0) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
            if ((unsigned int)result == 1)
                return ((unsigned long long (*)(void*))(*(BSShaderAccumulator_vtbl**)v0)->DeleteThis)(v0);
        }
        return result;
    } catch (...) {
        throw;
    }
}

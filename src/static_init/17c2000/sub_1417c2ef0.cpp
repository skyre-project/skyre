// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at offset 8 of global, calls vtable slot 1 when it hits zero)
#include <windows.h>
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "global_names.h"  // global names

extern "C" BSShaderAccumulator* DAT_143436248;

// Releases refcounted global DAT_143436248; on last reference returns vtable slot 1 call result.
extern "C" unsigned long long sub_1417c2ef0() {
    unsigned int result;
    try {
        BSShaderAccumulator* p = g_pBSShaderAccumulator_5;
        if (p) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&p->_refCount, -1);
            if (result == 1)
                return ((unsigned long long (*)(void*))(*(BSShaderAccumulator_vtbl**)p)->DeleteThis)(p);
        }
    } catch (...) {
        throw;
    }
    return result;
}

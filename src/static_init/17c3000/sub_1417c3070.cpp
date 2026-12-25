// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via interlocked add, calls vtbl[1] when it hits zero)
#include <intrin.h>
#include "types/BSShaderAccumulator.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
// Release global refcounted object DAT_143436230; call vtbl[1] when count hits zero.
extern "C" BSShaderAccumulator* DAT_143436230;
extern "C" __int64 sub_1417c3070() {
    s64 result = 0;  // src: GUESS (confidence: low) (read off the code: result -> s64)
    try {
        BSShaderAccumulator* obj = g_pBSShaderAccumulator_3;
        if (obj) {
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)result == 1)
                return ((__int64 (*)(void*))(*(BSShaderAccumulator_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

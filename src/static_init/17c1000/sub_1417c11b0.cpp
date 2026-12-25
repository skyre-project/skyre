// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of global, calls vtbl[1] deleter at zero)
#include <intrin.h>
#include "types/NiSourceTexture.h"
#include "global_names.h"  // global names
// sub_1417c11b0: release global refcounted object DAT_1433d3e60 (delete via vtbl[1] when count hits 0)
extern "C" NiSourceTexture* DAT_1433d3e60;

extern "C" long long sub_1417c11b0() {
    try {
        NiSourceTexture* v0 = g_pRefObj_9;
        long result = 0;
        if (v0) {
            result = _InterlockedExchangeAdd((volatile long*)&v0->_refCount, -1);
            if (result == 1)
                return ((long long (*)(void*))(*(NiSourceTexture_vtbl**)v0)->DeleteThis)(v0);
        }
        return result;
    } catch (...) {
        throw;
    }
}

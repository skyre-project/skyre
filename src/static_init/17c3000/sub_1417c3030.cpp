// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount of global DAT_143436250 via interlocked add, calls vtbl[1] destructor at zero)
// Release global refcounted object DAT_143436250; call vtbl[1] when last ref drops.
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
extern "C" BSShaderAccumulator* DAT_143436250;
extern "C" long long sub_1417c3030() {
    try {
        struct Obj { void** vt; volatile long rc; };
        Obj* o = (Obj*)g_pBSShaderAccumulator_6;
        if (o) {
            unsigned r = (unsigned)_InterlockedExchangeAdd(&o->rc, -1);
            if (r == 1)
                return ((long long (*)(Obj *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
            return (long long)r;
        }
        return 0;
    } catch (...) {
        throw;
    }
}

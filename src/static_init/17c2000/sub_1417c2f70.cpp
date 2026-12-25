// name: ReleaseGlobalRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 of global DAT_143436228, calls vfunc slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct BSShaderAccumulator;
// Releases global refcounted object DAT_143436228 (rc at +8, vfunc slot 1 = destroy).
extern "C" BSShaderAccumulator* DAT_143436228;

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};
}

extern "C" int sub_1417c2f70() {
    try {
        RcObj* o = (RcObj*)g_pBSShaderAccumulator_2;
        long r = 0;
        if (o) {
            r = _InterlockedExchangeAdd(&o->rc, -1);
            if (r == 1)
                return (*(int (**)(void*))(o->vt + 0) == 0) ? 0 : ((int (*)(void *))(*(const NiRefObject_vtbl**)o)->DeleteThis)(o);
        }
        return (int)r;
    } catch (...) {
        throw;
    }
}

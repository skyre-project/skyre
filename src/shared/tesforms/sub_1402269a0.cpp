// name: ReleaseSharedRefPair  // src: GUESS (confidence: low) (decrements two lock-xadd refcounts ctrl then obj, disposes each at zero via vtable slot 1)
// sub_1402269a0: release a1[1] (ctrl) then a1[0] (obj) via lock-xadd refcounts, dispose at zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

struct RcObj {
    void** vt;
    volatile long rc;
};
struct RcPair {
    RcObj* obj;
    RcObj* ctrl;
};

extern "C" long long sub_1402269a0(RcPair* refs /* src: GUESS (low) */) {
    try {
        long long result = 0;  // src: GUESS (medium) holds the control-block release status
        RcObj* ctrl = refs->ctrl;
        if (ctrl) {
            // Drop the control block first; dispose it if this was the last reference.
            result = (unsigned)_InterlockedExchangeAdd(&ctrl->rc, -1);
            if ((int)result == 1)
                result = ((long long (*)(void*))(*(const NiRefObject_vtbl**)ctrl)->DeleteThis)(ctrl);
        }
        RcObj* obj = refs->obj;
        if (obj) {
            // Then drop the object reference; its dispose result is returned directly.
            if (_InterlockedExchangeAdd(&obj->rc, -1) == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}

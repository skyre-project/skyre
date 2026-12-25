// name: sub_14040d230_Release  // src: GUESS (confidence: medium) (interlocked decrement, vtbl[1] destroy on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_14040d230: refcounted smart-pointer release; if last ref, call vtable[1] (destroy).
#include <windows.h>

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

}  // namespace
extern "C" long long sub_14040d230(RcObj** slot /* src: GUESS (medium) */) {
    try {
        RcObj* obj = *slot;  // src: GUESS (medium)
        long long prevCount = 0;  // src: GUESS (medium) (value returned by InterlockedExchangeAdd)
        if (obj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(&obj->rc, -1);
            // Last reference dropped: destroy through vtbl[1].
            if ((unsigned int)prevCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

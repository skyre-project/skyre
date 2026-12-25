// name: NiPointer_Release  // src: GUESS (confidence: medium) (loads held pointer from slot, atomically decrements refcount, calls vtbl[1] on last ref)
// sub_1402023e0: release a refcounted object held in *a1 (drop ref; on last ref call vtbl[1]).
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
struct RcObj {
    void** vt;
    volatile long rc;
};

}  // namespace
extern "C" void sub_1402023e0(RcObj** slot /* src: GUESS (medium) */) {
    try {
        RcObj* obj = *slot;  // src: GUESS (medium) held object pointer
        if (obj) {
            // vt[1] (offset 8) is the destructor/free slot run when the last reference drops
            if (_InterlockedExchangeAdd(&obj->rc, -1) == 1)
                ((void (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount via interlocked add, calls vtable slot 1 delete when count hits one)
// Release a refcounted object held through a pointer slot; destroys via vslot 1 when last ref drops.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
struct RefObj {
    void** vt;
    volatile long rc;
};
}

extern "C" void sub_140f622b0(volatile signed __int32** slot /* src: GUESS (medium) */) {
    try {
        RefObj* refObj = (RefObj*)*slot;  // src: GUESS (medium)
        if (refObj) {
            // InterlockedExchangeAdd returns the previous count; 1 means this was the last reference.
            long prevRefCount = _InterlockedExchangeAdd(&refObj->rc, -1);  // src: GUESS (high)
            if (prevRefCount == 1)
                ((NiRefObject*)refObj)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

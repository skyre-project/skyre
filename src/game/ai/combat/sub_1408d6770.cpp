// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, last reference calls vtable slot 1)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408d6770: release refcounted pointer *a1 (xadd -1 at +8; if last ref, vcall slot 1)
struct RefObj {
    void** vt;
    volatile long rc;
};  // src: GUESS (medium) (vtable pointer at +0, refcount at +8)

extern "C" __int64 sub_1408d6770(RefObj** refPtr /* src: GUESS (medium) */) {
    RefObj* obj = *refPtr;  // src: GUESS (medium)
    unsigned int refCount;  // src: GUESS (medium)
    try {
        if (obj) {
            refCount = _InterlockedExchangeAdd(&obj->rc, -1);
            // Last reference dropped: call the object's slot-1 virtual (destructor-like).
            if (refCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

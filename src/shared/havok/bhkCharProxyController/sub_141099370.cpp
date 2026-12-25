// name: ReleaseRefCountedPtr  // src: GUESS (confidence: low) (lock-xadd of -1 on refcount at +8; calls vtbl[1] destroy when it hits zero; takes a smart-pointer sl)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcount release: if *slot non-null and lock-xadd(rc@+8,-1)==1, call vtbl[1](obj).
extern "C" __int64 sub_141099370(volatile long** slot /* src: GUESS (medium) */) {
    __int64 prevRefCount;  // src: GUESS (medium)
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        if (refObj) {
            // Atomically decrement the refcount at +8; the caller that drops it to zero destroys the object.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((unsigned int)prevRefCount == 1)
                // vtbl slot 1 (offset 8) is the destroy entry; the object is the refcounted pointee itself.
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

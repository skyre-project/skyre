// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the held object; on reaching zero calls vtbl[1] to destroy i)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140202380: release refcounted object via *a1 (xadd at +8, vtbl[1] on last ref)
extern "C" __int64 sub_140202380(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *slot;  // src: GUESS (medium)
        __int64 prevRefCount = 0;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the thread that drops it to zero destroys the object
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)((void*)refObj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

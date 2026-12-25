// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] to destroy at zero, returns prior count)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140865cb0: release a refcounted object held through *a1 (destroy via vtbl[1] when count hits 0)
extern "C" __int64 sub_140865cb0(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    __int64 prevCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            // atomic decrement of the count at obj+8; returns the value before the decrement
            prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((int)prevCount == 1)
                // vtbl slot 1 (offset 8) is the destroy routine, run only when the last reference is dropped
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

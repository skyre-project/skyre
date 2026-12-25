// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via lock xadd, calls vtbl[1] deleting dtor at zero)
#include <intrin.h>
#include "types/NiRefObject.h"
// sub_14028e380: refcount release of *a1 (lock-free dec at +8; on last ref call vtbl[1] deleting dtor)
extern "C" long long sub_14028e380(volatile long** slot /* src: GUESS (high) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    long long prevCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            // atomic decrement; the returned value is the count before the decrement
            prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevCount;  // src: GUESS (low)
}

// name: ReleaseNiRefObjectSlot  // src: GUESS (confidence: medium) (loads object from slot, atomically decrements refcount at +8, calls vtbl[1] on last reference)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted object held through *a1: atomic decrement at +8; on last ref call vtbl[1].
extern "C" long long sub_140816c20(volatile long** objSlot /* src: GUESS (high) */) {
    volatile long* obj = *objSlot;  // src: GUESS (medium) refcounted object pointed to by the slot
    long long prevRefCount = 0;  // src: GUESS (medium) holds the refcount value returned by the interlocked decrement
    try {
        if (obj) {
            prevRefCount = (unsigned)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

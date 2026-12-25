// name: NiSmartPointerRelease  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] deleting dtor on last ref, many destructor calle)
// Smart-pointer release: atomic decrement of refcount at +8; on last ref, call vtbl[1] (deleting dtor).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long sub_140152030(volatile long** smartPtr /* src: GUESS (medium) */) {
    try {
        volatile long* object = *smartPtr;  // src: GUESS (medium)
        long long prevRefCount;  // src: GUESS (medium)
        if (object) {
            prevRefCount = (unsigned)_InterlockedExchangeAdd(object + 2, -1);
            // vtbl slot 1 (offset 8) is the deleting destructor; called only when the count drops from 1.
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)object)->DeleteThis)(object);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

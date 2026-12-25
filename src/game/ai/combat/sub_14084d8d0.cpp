// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 on last reference)
// Releases a refcounted object held through *a1 (lock xadd -1 at +8; on last ref calls vtable slot 1).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __int64 sub_14084d8d0(volatile long** refHolder /* src: GUESS (medium) */) {
    volatile long* object = *refHolder;  // src: GUESS (medium)
    __int64 refCountBefore;  // src: GUESS (medium)
    try {
        if (object) {
            // Atomically decrement the refcount at +8; a previous value of 1 means this was the last reference.
            refCountBefore = (unsigned int)_InterlockedExchangeAdd(object + 2, 0xFFFFFFFF);
            if ((int)refCountBefore == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)object)->DeleteThis)(object);
        }
    } catch (...) {
        throw;
    }
    return refCountBefore;  // src: GUESS (low)
}

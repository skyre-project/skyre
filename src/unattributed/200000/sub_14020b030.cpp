// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (takes a slot holding a refcounted object, atomically decrements the +8 count, and calls vtable slot )
// Release-ref helper: atomic decrement of object refcount at +8; on reaching zero, calls vtable slot 1.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" __int64 sub_14020b030(volatile signed __int32** slot /* src: GUESS (medium) */) {
    volatile signed __int32* obj;  // src: GUESS (medium)
    __int64 prevRefCount;  // src: GUESS (medium)
    try {
        obj = *slot;
        if (obj) {
            // Atomic decrement; the previous value tells us whether this was the last reference.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 2), -1);
            if ((unsigned int)prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

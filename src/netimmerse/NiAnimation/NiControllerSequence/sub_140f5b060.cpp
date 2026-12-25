// name: ReleaseNiRefPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8 and calls vtable[1] delete at zero; generic smart-pointer re)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted smart-pointer slot: atomic decrement at +8, call vtable[1] when it reaches zero.
extern "C" __int64 sub_140f5b060(volatile signed __int32** slot /* src: GUESS (medium) */) {
    try {
        volatile signed __int32* obj = *slot;  // src: GUESS (medium)
        __int64 prevRefCount;  // src: GUESS (high)
        if (obj) {
            // Atomic add of 0 returns the previous count; the object dies when it was 1.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 2), 0xFFFFFFFF);
            if ((int)prevRefCount == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

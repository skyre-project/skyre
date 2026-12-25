// name: NiPointer::Release  // src: GUESS (confidence: medium) (reads pointer from *slot, atomically decrements refcount at +8, deletes via vtbl[1] at zero)
// Release a refcounted pointer held in *a1: lock-decrement refcount at +8, call vtbl[1] when it reaches zero.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" __int64 sub_1402d13d0(volatile signed __int32** slot /* src: GUESS (high) */) {
    volatile signed __int32* obj;  // src: GUESS (medium)
    __int64 result;  // src: GUESS (medium)
    try {
        obj = *slot;
        if (obj) {
            // Refcount is the second 32-bit field of the object (+8).
            result = (unsigned int)_InterlockedExchangeAdd((volatile long*)obj + 2, 0xFFFFFFFF);
            if ((int)result == 1)
                ((NiRefObject*)obj)->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return result;
}

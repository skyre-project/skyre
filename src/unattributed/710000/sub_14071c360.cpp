// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of held pointer, calls vtable slot 1 when it hits zero)
// sub_14071c360: release a refcounted pointer held in *a1; on last ref, call the object's vtable slot 1.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" __int64 sub_14071c360(volatile signed __int32** refHolder /* src: GUESS (medium) */) {
    volatile signed __int32* refObj = *refHolder;  // src: GUESS (medium)
    __int64 prevRefCount = 0;  // src: GUESS (medium)
    if (refObj) {
        try {
            // Atomic decrement of the refcount stored at offset 8.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF);
            // Last reference dropped: let the object destroy itself via vtable slot 1.
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        } catch (...) {
            throw;
        }
    }
    return prevRefCount;  // src: GUESS (low)
}

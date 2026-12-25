// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (atomic decrement of refcount at +8, vtbl[1] destroy call on last ref)
// Release a refcounted pointer held at *a1: atomic decrement at +8; on last ref call vtbl[1].
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long sub_140202350(volatile long** refHolder /* src: GUESS (medium) */) {
    try {
        volatile long* refObj = *refHolder;  // src: GUESS (medium)
        unsigned long prevRefCount = 0;  // src: GUESS (medium)
        if (refObj) {
            // Atomic decrement of the refcount at +8; the old value is returned.
            prevRefCount = _InterlockedExchangeAdd(refObj + 2, -1);
            if (prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevRefCount;
    } catch (...) {
        throw;
    }
}

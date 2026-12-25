// name: BSTSmartPointer release  // src: GUESS (confidence: medium) (interlocked decrement at +8, virtual slot 1 frees)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __int64 sub_140855420(volatile signed __int32** smartPtr /* src: GUESS (medium) */) {
    volatile signed __int32* obj = *smartPtr;  // src: GUESS (medium)
    unsigned int prevRefCount = 0;  // src: GUESS (high)
    try {
        if (obj) {
            // Refcount lives at +8; drop it atomically and free the object when the last ref goes.
            prevRefCount = _InterlockedExchangeAdd((volatile long*)(obj + 2), 0xFFFFFFFF);
            if (prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;
}

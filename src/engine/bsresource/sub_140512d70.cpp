// name: BSTSmartPointer release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, virtual slot 1 on zero)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_140512d70(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        long long prevRefCount;  // src: GUESS (medium)
        if (obj) {
            // Atomically drop the refcount stored at offset 8; the last owner destroys the object.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((unsigned int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

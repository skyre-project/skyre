// name: RefCountedPtr_Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable slot 1 when count hits 1)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __int64 sub_1402a8b70(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        __int64 prevCount = 0;  // src: GUESS (medium)
        if (obj) {
            // Decrement the refcount at +8; only the last release destroys the object.
            prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

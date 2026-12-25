// name: RefCountPtr::Release  // src: GUESS (confidence: medium) (atomic decrement, then vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" __int64 sub_1408bb800(volatile long** refHolder /* src: GUESS (medium) */) {
    volatile long* obj;  // src: GUESS (high) (loaded from *refHolder, then used as the refcounted object)
    __int64 result = 0;  // src: GUESS (medium) (holds the previous refcount, returned as-is)
    try {
        obj = *refHolder;
        if (obj) {
            // refcount lives at offset 8; the previous value decides whether to destroy
            result = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)result == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return result;
}

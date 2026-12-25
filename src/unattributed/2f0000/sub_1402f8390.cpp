// name: BSTSmartPointer_ReleaseRef  // src: GUESS (confidence: low) (decrements refcount at object+0x20, calls vtbl[1] when count hits zero)
#include "types/NiRefObject.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

// Refcount release on the object+0x20 subobject; calls vtbl[1] when count & 0x3FF hits 0.
extern "C" __int64 sub_1402f8390(s64* holder /* src: GUESS (low) */) {
    try {
        ptrdiff_t remaining;  // src: GUESS (medium)
        __int64 object = *holder;  // src: GUESS (medium)
        if (object) {
            volatile long* subobj = (volatile long*)(object + 0x20);  // src: GUESS (medium)
            long oldCount = _InterlockedExchangeAdd(subobj + 2, -1);  // src: GUESS (high)
            remaining = (unsigned int)(oldCount - 1);
            if ((remaining & 0x3FF) == 0)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)subobj)->DeleteThis)((void*)subobj);
        }
        return remaining;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

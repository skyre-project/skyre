// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 and calls vtbl[1] delete when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Smart-pointer release: atomic decrement of refcount at +8; on last ref calls vtbl[1](obj).
extern "C" __int64 sub_1401c6810(volatile long** refHolder /* src: GUESS (medium) */) {
    __int64 refCount;  // src: GUESS (medium)
    try {
        volatile long* obj = *refHolder;  // src: GUESS (medium)
        if (obj) {
            refCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)((volatile char*)obj + 8), -1);
            if ((int)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

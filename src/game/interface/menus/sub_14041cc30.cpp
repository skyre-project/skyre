// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vcall slot 1 when it hits zero)
// Release a refcounted smart pointer (*a1): xadd -1 at +8, vcall slot 1 on last ref.
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_14041cc30(volatile long** smartPtr /* src: GUESS (medium) */) {
    volatile long* obj = *smartPtr;  // src: GUESS (medium)
    long long prevRefCount;  // src: GUESS (medium)
    if (obj) {
        prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
        if ((int)prevRefCount == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return prevRefCount;  // src: GUESS (low)
}

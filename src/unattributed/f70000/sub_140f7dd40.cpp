// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (loads pointer from slot, atomically decrements refcount at +8, calls vtbl[1] when it reaches zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Releases a refcounted pointer held in *slot: atomic decrement at +8; on last ref, calls vtbl[1].
extern "C" long long sub_140f7dd40(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* obj = *slot;  // src: GUESS (medium)
    long long prevCount;  // src: GUESS (medium)
    if (obj) {
        prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
        if ((int)prevCount == 1)
            return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
    }
    return prevCount;  // src: GUESS (low)
}

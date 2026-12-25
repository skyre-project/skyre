// name: RefCountPtr release  // src: GUESS (confidence: medium) (interlocked decrement, vtable slot 1 destroy when count hits 1)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_14082b730(volatile signed __int32** holder /* src: GUESS (medium) */) {
    volatile signed __int32* refObj = *holder;  // src: GUESS (medium)
    long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        if (refObj) {
            // refObj + 2 is the 32-bit refcount field (byte offset 8).
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObj + 2), 0xFFFFFFFF);
            // Last reference dropped: destroy the object through its vtable.
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

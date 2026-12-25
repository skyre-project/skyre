// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via atomic add, calls vtable[1] dtor when count hits one)
#include <intrin.h>
#include "types/NiRefObject.h"
// Release a refcounted object held through a smart-pointer slot; calls vfunc[1] (dtor) when last ref drops.
extern "C" __int64 sub_1407686b0(volatile signed __int32** slot /* src: GUESS (medium) */) {
    volatile signed __int32* obj = *slot;  // src: GUESS (medium) pointer loaded from the smart-pointer slot
    unsigned int prevRefCount;  // src: GUESS (medium) old refcount returned by the atomic decrement
    try {
        if (obj) {
            prevRefCount = _InterlockedExchangeAdd((volatile long*)(obj + 2), -1);
            if (prevRefCount == 1)
                return ((long long (*)(volatile int*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;
}

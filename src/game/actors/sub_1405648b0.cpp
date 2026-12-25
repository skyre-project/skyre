// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1405648b0: release a refcounted object held through a pointer slot (dec +8, vcall slot 1 on zero)
extern "C" __int64 sub_1405648b0(volatile signed __int32** refSlot /* src: GUESS (medium) */) {
    try {
        volatile signed __int32* refObject = *refSlot;  // src: GUESS (medium)
        __int64 prevRefCount;  // src: GUESS (medium)
        if (refObject) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refObject + 2), -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refObject)->DeleteThis)((void*)refObject);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

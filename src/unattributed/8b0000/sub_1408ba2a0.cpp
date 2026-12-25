// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (reads a slot's object, atomically decrements refcount at +8, calls vtbl[1] on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_1408ba2a0: release a refcounted object held through a smart-pointer slot (atomic dec at +8; on last ref call vtbl[1]).
extern "C" unsigned __int64 sub_1408ba2a0(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* refObj;  // src: GUESS (medium)
    unsigned __int64 prevCount;  // src: GUESS (medium)
    try {
        refObj = *slot;
        if (refObj) {
            // atomic decrement of the refcount at +8; the object is released when it was the last reference
            prevCount = (unsigned long)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((long)prevCount == 1)
                return ((unsigned long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

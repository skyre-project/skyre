// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable slot 1 destroys last ref, takes smart pointer slot)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted smart pointer: atomic decrement at +8, last ref calls vtable slot 1.
extern "C" __int64 sub_1408c18e0(volatile signed __int32** smartPtrSlot /* src: GUESS (high) */) {
    try {
        volatile signed __int32* refCountBlock = *smartPtrSlot;  // src: GUESS (medium)
        __int64 returnValue = 0;  // src: GUESS (low)  // previous refcount, 0 if the pointer was null
        if (refCountBlock) {
            returnValue = (unsigned int)_InterlockedExchangeAdd((volatile long*)(refCountBlock + 2), -1);
            if ((int)returnValue == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)refCountBlock)->DeleteThis)((void*)refCountBlock);
        }
        return returnValue;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

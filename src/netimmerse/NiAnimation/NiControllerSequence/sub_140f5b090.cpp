// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destroy on zero, no class context)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_140f5b090: refcounted smart-pointer release (decrement at +8, destroy via vtbl[1] on zero)
extern "C" long long sub_140f5b090(volatile long** ptrSlot /* src: GUESS (high) */) {
    volatile long* refObj = *ptrSlot;  // src: GUESS (medium)
    long long refCount;  // src: GUESS (medium)
    try {
        if (refObj) {
            refCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return refCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

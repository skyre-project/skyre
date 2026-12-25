// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via XADD, calls vtbl[1] on last reference, clears nothing else)
// Release a refcounted object held via *a1 (XADD on +8; on last ref call vtbl[1]).
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_1402b5f90(volatile long** objSlot /* src: GUESS (high) */) {
    volatile long* refObj;  // src: GUESS (medium)
    long long prevCount;  // src: GUESS (medium)
    try {
        refObj = *objSlot;
        if (refObj) {
            prevCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot, interlocked-decrements refcount at +8, calls vtbl[1] when it hits zero)
// sub_140f67020: release a refcounted object via *a1; if last ref, call vtbl[1] (destroy).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_140f67020(volatile long** slot /* src: GUESS (medium) */) {
    volatile long* refObj = *slot;  // src: GUESS (medium)
    long long refCountBefore;  // src: GUESS (medium)
    try {
        if (refObj) {
            // refcount lives at +8; the decrement returns the previous value
            refCountBefore = (unsigned int)_InterlockedExchangeAdd(refObj + 2, -1);
            if ((int)refCountBefore == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return refCountBefore;  // src: GUESS (low)
}

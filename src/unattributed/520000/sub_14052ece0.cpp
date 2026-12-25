// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (refcount at +8, vtable[1] called at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted smart-pointer slot: decrement refcount at +8, call vtable[1] when it hits zero.
extern "C" long long sub_14052ece0(volatile long** slot /* src: GUESS (high) */) {
    volatile long* obj;  // src: GUESS (medium)
    long long refCount = 0;  // src: GUESS (medium)
    try {
        obj = *slot;
        if (obj) {
            refCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)refCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return refCount;  // src: GUESS (low)
}

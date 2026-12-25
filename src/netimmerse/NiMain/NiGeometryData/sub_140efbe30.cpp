// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (atomic dec at +8, last ref calls vslot 1)
// Release a refcounted object held in *slot: atomic dec at +8; if last ref, call vslot 1 (dtor/free).
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" long long sub_140efbe30(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        long long prevRefCount = 0;  // src: GUESS (high)
        if (obj) {
            // Refcount lives at +8 (long index 2); the decrement returns the old value.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

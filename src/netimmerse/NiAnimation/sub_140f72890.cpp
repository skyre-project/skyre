// name: NiSmartPointer_Release  // src: GUESS (confidence: low) (decrements refcount at obj+8 via atomic add, calls vtbl[1] on last ref, called from NiSequence destr)
#include "types/NiRefObject.h"
#include <intrin.h>
// Refcount release: if *p non-null, InterlockedExchangeAdd(rc,-1); on last ref call vtbl[1](obj).
extern "C" long long sub_140f72890(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium) refcounted object held in slot
        long long prevCount;  // src: GUESS (medium) count value before decrement
        if (obj) {
            // Refcount lives at obj+8 bytes; decrement it atomically.
            prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevCount;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}

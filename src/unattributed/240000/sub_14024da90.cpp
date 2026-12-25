// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +0x10, then vtable slot+8 call when count hits one)
#include "types/NiRefObject.h"
#include <intrin.h>
// sub_14024da90: release a refcounted pointer held in *a1; when last ref drops, call vslot+8.
extern "C" long long sub_14024da90(volatile long** refHolder /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *refHolder;  // src: GUESS (medium) refcounted object
        if (obj) {
            // refcount lives at +0x10; the atomic decrement returns the previous count
            long long prevCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);  // src: GUESS (high)
            if ((unsigned int)prevCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
            return prevCount;  // src: GUESS (low)
        }
        return 0;
    } catch (...) {
        throw;
    }
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at object+8, vtable[1] destroy call when count reaches one)
// sub_140f9a080: release a refcounted object held through a pointer slot; if last ref, call vtable[1] (destroy).
#include "types/NiRefObject.h"
#include <intrin.h>

extern "C" long long sub_140f9a080(volatile long** slot /* src: GUESS (medium) */) {
    try {
        volatile long* obj = *slot;  // src: GUESS (medium)
        long long result = 0;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at offset 8 of the object; the last release destroys it
            result = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((int)result == 1)
                return ((long long (*)(void*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)((void*)obj);
        }
        return result;
    } catch (...) {
        throw;
    }
}

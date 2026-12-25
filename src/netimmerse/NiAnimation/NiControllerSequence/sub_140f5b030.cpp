// name: NiPointer_ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, deletes via vtable slot 1 at zero)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted pointer: if refcount drops to zero, call object's vtable slot 1 (deleting dtor).
extern "C" long long sub_140f5b030(volatile long** refPtr /* src: GUESS (high) */) {
    volatile long* obj = *refPtr;  // src: GUESS (medium)
    long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        if (obj) {
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, -1);
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

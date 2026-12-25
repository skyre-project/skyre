// name: NiPointerReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destructor on last ref)
// Refcount release: if *objPtr non-null, atomic-decrement rc at +8; on last ref call vtbl[1](obj).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_140f5afa0(volatile long** objPtr /* src: GUESS (medium) */) {
    volatile long* obj;  // src: GUESS (medium)
    unsigned long long prevRefCount = 0;  // src: GUESS (medium)
    try {
        obj = *objPtr;
        if (obj) {
            // Interlocked decrement via add -1; the old value tells whether this was the last ref.
            prevRefCount = (unsigned)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((unsigned)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
        return prevRefCount;
    } catch (...) {
        throw;
    }
}

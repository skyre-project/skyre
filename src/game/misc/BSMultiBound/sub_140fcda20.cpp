// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 when it hits zero)
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

// Releases a refcounted pointer: decrements the count at +8 and calls the vtable's
// slot 1 (DeleteThis) when the count drops from 1 to 0.
extern "C" long long sub_140fcda20(volatile long** smartPtr /* src: GUESS (medium) */) {
    long long prevRefCount;  // src: GUESS (medium)
    try {
        volatile long* obj = *smartPtr;  // src: GUESS (medium)
        if (obj) {
            // obj + 2 (longs) is the refcount at byte offset +8
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(obj + 2, 0xFFFFFFFF);
            if ((int)prevRefCount == 1)
                // last reference dropped: vtable slot 1 (+8) is DeleteThis
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)obj)->DeleteThis)(obj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

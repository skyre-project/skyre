// name: NiPointer_Release  // src: GUESS (confidence: medium) (locked decrement of +8 refcount, deletes via vtable[1] on last ref, free function)
// Release a refcounted object held through *a1: lock xadd -1 on +8; if last ref, call vtable[1].
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_1404d30b0(volatile long** objSlot /* src: GUESS (medium) */) {
    long long prevRefCount;  // src: GUESS (high)
    try {
        volatile long* refObj = *objSlot;  // src: GUESS (high)
        if (refObj) {
            // Atomically decrement the count at +8; the old value tells us if this was the last ref.
            prevRefCount = (unsigned int)_InterlockedExchangeAdd(refObj + 2, 0xFFFFFFFF);
            // Last reference dropped: vtable slot 1 (+8) is the destructor/free hook.
            if ((int)prevRefCount == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)refObj)->DeleteThis)(refObj);
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

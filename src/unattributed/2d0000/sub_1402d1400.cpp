// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtbl[1] on last release, nulls-checked slot)
// Release a refcounted smart-pointer slot: decrement count at +8 and call vtbl[1] on last ref.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

extern "C" long long sub_1402d1400(volatile long** slot /* src: GUESS (high) */) {
    NiRefObject* obj;  // src: GUESS (high) (loaded from slot, null-checked before use)
    unsigned prevCount = 0;  // src: GUESS (medium) (value returned by InterlockedExchangeAdd)
    try {
        obj = (NiRefObject*)*slot;
        if (obj) {
            // Interlocked decrement of the refcount at +8; the last release runs vtbl[1].
            prevCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);
            if ((int)prevCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return prevCount;
}

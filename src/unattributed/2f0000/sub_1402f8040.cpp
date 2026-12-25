// name: NiPointerRelease  // src: GUESS (confidence: low) (decrements refcount at +8 via interlocked add, destroys via vtbl[1] on zero; looks like a smart-poin)
// sub_1402f8040: release refcounted pointer *a1; on last ref call vtbl[1] (destroy).
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" void sub_1402f8040(volatile long** slot /* src: GUESS (high) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (refObj) {
            // Refcount lives at +8; the thread that drops it to zero destroys the object.
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                refObj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}

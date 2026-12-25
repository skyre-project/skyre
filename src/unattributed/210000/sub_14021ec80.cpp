// name: NiPointer::Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, destroys object via vtable slot 1 when count hits zero)
// Refcount release: atomic decrement at +8; if it was the last ref, call vslot 1 (dtor).
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" __int64 sub_14021ec80(volatile long** refSlot /* src: GUESS (medium) */) {
    __int64 released;  // src: GUESS (medium) prior refcount result of the decrement
    try {
        NiRefObject* refObj = (NiRefObject*)*refSlot;  // src: GUESS (medium) object whose refcount is released
        if (refObj) {
            released = (unsigned int)_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);
            // Previous count was 1, so this release dropped the last reference.
            if ((unsigned int)released == 1)
                refObj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return released;  // src: GUESS (low)
}

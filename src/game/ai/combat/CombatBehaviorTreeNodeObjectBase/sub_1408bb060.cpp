// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via InterlockedExchangeAdd, calls vtable slot 1 at zero, nulls nothing)
#include "types/NiRefObject.h"
#include <intrin.h>
// Release a refcounted pointer: if the last reference drops, call its vtable slot 1 (destroy).
#include <windows.h>

extern "C" void sub_1408bb060(volatile long** refPtr /* src: GUESS (medium) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)*refPtr;  // src: GUESS (medium)
        if (refObj) {
            // Refcount is the long at +8; the thread that drops it to zero destroys the object.
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                refObj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}

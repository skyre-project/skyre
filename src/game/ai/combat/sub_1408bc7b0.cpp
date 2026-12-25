// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (decrements refcount at +8 via InterlockedExchangeAdd, destroys object through vtable slot 1 on last )
// sub_1408bc7b0: release a refcounted smart pointer (decrement at +8; on last ref call vtable slot 1)
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void sub_1408bc7b0(volatile long** smartPtrSlot /* src: GUESS (medium) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)*smartPtrSlot;  // src: GUESS (medium)
        if (refObj) {
            // refcount lives at +8; the last release destroys the object via slot 1
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                refObj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

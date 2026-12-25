// name: BSTSmartPointer<InstantInteractionCallback>::operator=  // src: GUESS (confidence: medium) (intrusive refcount inc/dec on newObj/oldObj; element type InstantInteractionCallback named in packet)
#include "types/InstantInteractionCallback.h"
#include <intrin.h>

extern "C" void** sub_14071cb30(InstantInteractionCallback** ptrSlot /* src: GUESS (high) */, InstantInteractionCallback* newObj /* src: GUESS (high) */) {
    InstantInteractionCallback* oldObj = *ptrSlot;  // src: GUESS (high)
    if (newObj != oldObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)&newObj->BSIntrusiveRefCounted::_refCount);
        *ptrSlot = newObj;
        // Release the previous object; the last reference frees it via vtable slot 0.
        if (oldObj && _InterlockedExchangeAdd((volatile long*)&oldObj->BSIntrusiveRefCounted::_refCount, -1) == 1)
            oldObj->__vecDelDtor(1);
    }
    return (void**)ptrSlot;  // src: GUESS (low)
}

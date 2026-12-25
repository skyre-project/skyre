// name: ReleaseSmartPtr  // src: GUESS (confidence: medium) (atomic refcount decrement, vtbl[1] on last ref)
// Smart-pointer release: atomic decrement of refcount at +8; if last ref, vtbl[1](obj).
#include <intrin.h>
#include "types/NiRefObject.h"
extern "C" void sub_140202410(volatile long** slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (obj) {
            // refcount at +8; the caller that drops it to zero runs the destructor slot
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

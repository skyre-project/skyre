// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vcall slot 1 when it hits zero)
// sub_14052ecb0: release through smart-pointer slot (xadd refcount at +8; if last ref, vcall slot 1)
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
#include "skd_ints.h"

extern "C" long long sub_14052ecb0(NiRefObject** smart_ptr /* src: GUESS (medium) (NiPointer release: count at +8, DeleteThis slot 1) */) {
    try {
        NiRefObject* object = *smart_ptr;  // src: GUESS (medium) managed object pointer
        u64 prev_refcount = 0;  // src: GUESS (medium) refcount value before decrement
        if (object) {
            prev_refcount = (unsigned int)_InterlockedExchangeAdd((volatile long*)&object->_refCount, 0xFFFFFFFF);
            if ((unsigned int)prev_refcount == 1)
                // last reference: DeleteThis (slot 1)
                return ((long long (*)(NiRefObject*))(*(NiRefObject_vtbl**)object)->DeleteThis)(object);
        }
        return prev_refcount;
    } catch (...) {
        throw;
    }
}

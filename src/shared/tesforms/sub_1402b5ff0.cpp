// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, calls vfunc[1] destructor when it hits zero, via T** slot)
// Release a refcounted object held through a T** slot: atomic decrement at +8, and when it hits zero call vfunc[1].
#include <intrin.h>
#include "types/NiRefObject.h"

extern "C" void sub_1402b5ff0(volatile long** slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)*slot;  // src: GUESS (medium)
        if (obj) {
            // refcount lives at +8 (index 2 of the long array)
            long prevCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high)
            if (prevCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

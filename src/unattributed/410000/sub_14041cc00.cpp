// name: RefHandle_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, release on last ref)
#include "types/NiRefObject.h"
#include <intrin.h>
extern "C" __int64 sub_14041cc00(volatile signed __int32** handleSlot /* src: GUESS (medium) */) {
    volatile signed __int32* obj;  // src: GUESS (medium)
    __int64 prevRefCount;  // src: GUESS (medium)
    try {
        obj = *handleSlot;
        if (obj) {
            // refcount lives at offset 8; the old value decides whether this was the last reference
            prevRefCount = (unsigned int)_InterlockedExchangeAdd((volatile long*)(obj + 2), 0xFFFFFFFF);
            if ((int)prevRefCount == 1) {
                // vtable slot 1 (offset 8) is the object's destructor/free hook, called only when the count reaches zero
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
    return prevRefCount;  // src: GUESS (low)
}

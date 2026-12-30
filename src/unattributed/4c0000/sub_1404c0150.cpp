// name: NiPointer_Release  // src: GUESS (confidence: medium) (interlocked decrement of refcount at +0x8, last release calls vtable slot 1)
// sub_1404c0150: release a refcounted handle (if *a1 non-null and last ref, call vfunc slot 1)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1404c0150_handleSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404c0150_handleSlot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404c0150_handleSlot) == 0x8, "Struct_1404c0150_handleSlot layout");
}

extern "C" void sub_1404c0150(Struct_1404c0150_handleSlot* handleSlot /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)handleSlot->refObject;  // src: GUESS (medium) refcounted object held in the slot
        if (obj) {
            // refcount lives at +0x8; the last release calls the destroy vfunc (slot 1)
            if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

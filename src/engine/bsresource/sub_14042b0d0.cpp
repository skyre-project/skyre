// name: ReleaseRefCountedPointer  // src: GUESS (confidence: medium) (atomic decrement at +8 of pointed object, deletes via vtable[1] when count hits one)
// Release of a refcounted object held through a pointer slot (xadd -1 at +8; if last ref, vtable[1]).
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_14042b0d0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b0d0_slot {
    void* reference;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042b0d0_slot) == 0x8, "Struct_14042b0d0_slot layout");
}

extern "C" void sub_14042b0d0(Struct_14042b0d0_slot* slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* obj = (NiRefObject*)slot->reference;  // src: GUESS (medium)
        if (obj) {
            long prevRefCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (high)
            if (prevRefCount == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

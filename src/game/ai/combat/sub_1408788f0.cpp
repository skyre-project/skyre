// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via interlocked add, calls vtable[1] at zero, rethrows)
// Release a refcounted object held through a pointer slot; invoke vtable[1] when the count drops to zero.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1408788f0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408788f0_slot {
    void* sharedRef;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1408788f0_slot) == 0x8, "Struct_1408788f0_slot layout");
}

extern "C" void sub_1408788f0(Struct_1408788f0_slot* slot /* src: GUESS (high) */) {
    try {
        NiRefObject* obj = (NiRefObject*)slot->sharedRef;  // src: GUESS (medium)
        if (obj) {
            long refCount = _InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1);  // src: GUESS (medium)
            if (refCount == 1) {
                obj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}

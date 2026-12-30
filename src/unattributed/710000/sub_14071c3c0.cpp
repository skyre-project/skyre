// name: ReleaseNiRefObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, calls vtable slot 1 when count hits zero, pointer held in slot)
// sub_14071c3c0: refcount release of *a1 (lock xadd -1 at +8; on last ref call vtable[1]).
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_14071c3c0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071c3c0_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14071c3c0_slot) == 0x8, "Struct_14071c3c0_slot layout");
}

extern "C" void sub_14071c3c0(Struct_14071c3c0_slot* slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)slot->refObject;  // src: GUESS (medium)
        if (refObj) {
            if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1) {
                // Last reference dropped: call the object's vtable slot 1 (destructor-like).
                refObj->DeleteThis();
            }
        }
    } catch (...) {
        throw;
    }
}

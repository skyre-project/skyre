// name: ReleaseRefCountedPtr  // src: GUESS (confidence: low) (decrements refcount at +8 of the pointer in slot, deletes via vtbl[1] at zero)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140ffe230_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ffe230_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ffe230_slot) == 0x8, "Struct_140ffe230_slot layout");
}
// sub_140ffe230: release refcounted object held in *a1 (atomic dec at +8; if last ref, vtbl[1](obj)).
extern "C" void sub_140ffe230(Struct_140ffe230_slot* slot /* src: GUESS (medium) */) {
    try {
        NiRefObject* refObj = (NiRefObject*)slot->refObject;  // src: GUESS (medium)
        if (refObj) {
            long oldCount = _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1);  // src: GUESS (high)
            // last reference dropped: call the object's DeleteThis (vtbl slot 1)
            if (oldCount == 1)
                refObj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
}

// name: CallOnSlotTarget  // src: GUESS (confidence: low) (dereferences slot, calls sub_140cf3250 only if non-null, else returns uninitialized value)
#include "skd_ints.h"

namespace {
// Struct_141172110_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141172110_slot {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141172110_slot) == 0x8, "Struct_141172110_slot layout");
}
// sub_141172110: if (*a1) return sub_140cf3250(*a1); otherwise return unset rax.

// Opaque_141172110_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141172110_target;

extern "C" long long RefCountImpl_Release(void* p);  // 140cf3250

extern "C" long long sub_141172110(Struct_141172110_slot* slot /* src: GUESS (medium) */) {
    try {
        Opaque_141172110_target* target = (Opaque_141172110_target*)slot->refObject;  // src: GUESS (medium)
        if (target)
            return RefCountImpl_Release(target);
    } catch (...) {
        throw;
    }
    s64 unsetResult;  // src: GUESS (low) left uninitialized on purpose
    return unsetResult;  // src: GUESS (low)
}

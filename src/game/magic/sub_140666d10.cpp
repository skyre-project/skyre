// name: magic_ReleaseSlotObject  // src: GUESS (confidence: low) (null-checks a slot pointer then forwards the object to one callee; try/rethrow adds nothing)
// sub_140666d10: if (*p) sub_140441f30(*p); (EH-framed small thunk)
#include "types/ActorCause.h"

namespace {
// Struct_140666d10_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140666d10_slot {
    void* actorCause;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140666d10_slot) == 0x8, "Struct_140666d10_slot layout");
}

extern "C" void sub_140666d10(Struct_140666d10_slot* slot /* src: GUESS (low) */) noexcept {
    ActorCause* obj = (ActorCause*)(slot->actorCause);  // src: GUESS (medium)
    try {
        if (obj) obj->DecRefCount();
    } catch (...) {
        throw;
    }
}

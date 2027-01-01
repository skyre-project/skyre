// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via lock xadd, calls vtbl[1] deleting dtor at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14028e380(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

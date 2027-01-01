// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (loads pointer from slot, atomically decrements refcount at +8, calls vtbl[1] when it reaches zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f7dd40(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

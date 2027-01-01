// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of *slot, calls vtbl[1] at zero; material ctor/dtor callers)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401b29a0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

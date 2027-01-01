// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, calls vtable[1] when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14089c8c0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

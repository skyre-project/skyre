// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, last reference calls vtable slot 1)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408d6770(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: sub_140435c20 release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable slot 1 on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140435c20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via XADD, calls vtbl[1] on last reference, clears nothing else)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402b5f90(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

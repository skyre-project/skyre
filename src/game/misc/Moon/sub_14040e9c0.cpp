// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14040e9c0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

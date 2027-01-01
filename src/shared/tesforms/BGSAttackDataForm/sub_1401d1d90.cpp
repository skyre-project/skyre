// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it reaches zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401d1d90(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

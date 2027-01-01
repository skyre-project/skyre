// name: ReleaseSmartPointerRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable slot 1 on last reference)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14084d8d0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: NiPointer_ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] deleting dtor when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140fd2940(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

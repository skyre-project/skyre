// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destroy on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f9c070(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

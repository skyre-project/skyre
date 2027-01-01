// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable[1] destroy on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140efce10(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

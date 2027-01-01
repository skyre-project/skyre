// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd, calls vtbl[1] destructor on last release, takes a pointer-to-poi)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140220e60(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

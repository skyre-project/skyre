// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via atomic add, destroys via vtbl[1] at zero; generic release helper ca)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401b29d0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

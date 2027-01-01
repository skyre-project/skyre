// name: ReleaseNiRefObjectSlot  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] destructor when it reaches zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140202320(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

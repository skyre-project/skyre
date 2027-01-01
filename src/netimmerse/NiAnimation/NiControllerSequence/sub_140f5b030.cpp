// name: NiPointer_ReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, deletes via vtable slot 1 at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5b030(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

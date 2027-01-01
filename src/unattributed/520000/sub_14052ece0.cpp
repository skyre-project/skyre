// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (refcount at +8, vtable[1] called at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14052ece0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

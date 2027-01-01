// name: Release_refcounted_ptr  // src: GUESS (confidence: medium) (decrement at +8, vtable[1] on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14153b090(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

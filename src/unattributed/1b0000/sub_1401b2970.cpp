// name: NiPointer_Release  // src: GUESS (confidence: low) (interlocked decrement of refcount at obj+8, then virtual destructor via vtbl[1] on last reference, t)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401b2970(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

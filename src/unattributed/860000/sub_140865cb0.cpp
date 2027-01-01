// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtbl[1] to destroy at zero, returns prior count)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140865cb0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

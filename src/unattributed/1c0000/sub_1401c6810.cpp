// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 and calls vtbl[1] delete when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401c6810(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vcall slot 1 when it reaches zero, generic smart-pointer release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14089c8f0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

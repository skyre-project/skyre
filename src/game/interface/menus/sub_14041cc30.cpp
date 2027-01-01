// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vcall slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14041cc30(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

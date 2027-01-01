// name: ReleaseRefCounted  // src: GUESS (confidence: low) (InterlockedExchangeAdd on refcount at +8, then vtbl slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14021ec20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

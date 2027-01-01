// name: RefHandle_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, release on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14041cc00(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

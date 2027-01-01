// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, destroys object via vtbl[1] at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1407c4970(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements count at +8 of object from slot, runs vtbl[1] destructor when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408c18b0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

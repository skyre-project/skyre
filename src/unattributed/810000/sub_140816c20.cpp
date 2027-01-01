// name: ReleaseNiRefObjectSlot  // src: GUESS (confidence: medium) (loads object from slot, atomically decrements refcount at +8, calls vtbl[1] on last reference)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140816c20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

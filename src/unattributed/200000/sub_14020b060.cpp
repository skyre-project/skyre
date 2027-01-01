// name: NiPointer::Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable[1] destroy on last ref, operates on smart-pointer slot)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14020b060(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

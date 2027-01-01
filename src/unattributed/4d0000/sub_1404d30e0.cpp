// name: RefCounted_Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable[1] on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1404d30e0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

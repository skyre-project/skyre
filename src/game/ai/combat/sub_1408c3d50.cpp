// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408c3d50(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

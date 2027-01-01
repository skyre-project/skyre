// name: SmartPtrRelease::Release  // src: GUESS (confidence: medium) (atomic refcount decrement, vtable slot 1 on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1403f9150(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

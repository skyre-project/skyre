// name: SmartPtrRelease  // src: GUESS (confidence: medium) (atomic refcount decrement, destroy via vtable slot 1 on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140436b60(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

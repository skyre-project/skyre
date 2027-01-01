// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtbl[1] on last reference)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140816bc0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

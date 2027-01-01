// name: BSTSmartPointer::Release  // src: GUESS (confidence: medium) (decrements refcount at +8 and calls vtbl[1] deleter when it reaches zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140816bf0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

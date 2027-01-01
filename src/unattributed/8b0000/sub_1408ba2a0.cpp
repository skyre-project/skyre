// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (reads a slot's object, atomically decrements refcount at +8, calls vtbl[1] on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408ba2a0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

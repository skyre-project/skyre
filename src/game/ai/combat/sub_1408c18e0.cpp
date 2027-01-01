// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, vtable slot 1 destroys last ref, takes smart pointer slot)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408c18e0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

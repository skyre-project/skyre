// name: BSTSmartPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +0x10, then vtable slot+8 call when count hits one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14024da90(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

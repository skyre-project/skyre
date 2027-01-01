// name: BSTSmartPointer_Release  // src: GUESS (confidence: low) (decrements refcount at +8, destroys object via vtable slot 1 on zero; generic smart-pointer release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140ffe200(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

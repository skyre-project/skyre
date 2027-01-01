// name: NiPointer_Release  // src: GUESS (confidence: medium) (Takes a slot, atomically decrements refcount at object+8, calls vtable[1] on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f05860(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

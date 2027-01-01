// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destroy on zero, no class context)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5b090(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

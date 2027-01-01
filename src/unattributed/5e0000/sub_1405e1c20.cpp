// name: NiPointer_Release  // src: GUESS (confidence: medium) (Atomically decrements refcount at +8 and calls vtable slot 1 when it reaches zero, via a holder poin)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1405e1c20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

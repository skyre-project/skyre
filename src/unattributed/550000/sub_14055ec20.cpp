// name: NiPointer_Release  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via xadd, calls vtable[1] on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14055ec20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

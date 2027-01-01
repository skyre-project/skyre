// name: ReleaseNiRefPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8 and calls vtable[1] delete at zero; generic smart-pointer re)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5b060(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

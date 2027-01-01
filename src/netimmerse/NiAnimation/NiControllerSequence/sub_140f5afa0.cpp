// name: NiPointerReleaseRef  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destructor on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5afa0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

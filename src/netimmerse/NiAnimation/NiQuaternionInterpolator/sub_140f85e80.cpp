// name: NiPointer_Release  // src: GUESS (confidence: medium) (reads slot, atomically decrements refcount at obj+8, deletes via vtbl[1] on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f85e80(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

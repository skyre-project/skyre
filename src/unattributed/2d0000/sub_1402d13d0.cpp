// name: NiPointer::Release  // src: GUESS (confidence: medium) (reads pointer from *slot, atomically decrements refcount at +8, deletes via vtbl[1] at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402d13d0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

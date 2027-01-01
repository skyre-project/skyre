// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtbl[1] destructor when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402d1430(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

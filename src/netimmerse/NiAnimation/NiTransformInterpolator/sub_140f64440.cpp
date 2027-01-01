// name: ReleaseNiRefObject  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 through a slot pointer, calls vtbl[1] DeleteThis on last releas)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f64440(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseNiRefObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via xadd; on last ref calls vtable slot 1 DeleteThis-style, matching NiRef)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1404411b0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

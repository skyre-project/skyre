// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via lock xadd, calls vtable[1] when count hits one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401b2940(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

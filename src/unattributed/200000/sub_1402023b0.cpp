// name: ReleaseRefHandle  // src: GUESS (confidence: medium) (lock xadd refcount, call vtbl[1] when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402023b0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

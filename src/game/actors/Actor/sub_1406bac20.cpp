// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vfunc[1] when the count hits one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1406bac20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

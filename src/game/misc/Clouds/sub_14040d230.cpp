// name: sub_14040d230_Release  // src: GUESS (confidence: medium) (interlocked decrement, vtbl[1] destroy on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14040d230(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

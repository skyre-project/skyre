// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot, interlocked-decrements refcount at +8, calls vtbl[1] when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f67020(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

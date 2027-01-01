// name: NiPointer_Release  // src: GUESS (confidence: medium) (loads pointer from slot, interlocked-decrements refcount at +8, calls destroy vfunc at count 1)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5afd0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

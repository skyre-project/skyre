// name: NiPointer_DecRef  // src: GUESS (confidence: low) (atomically decrements refcount at +8 of held object, calls vslot 1 on last ref; generic release help)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408e74f0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

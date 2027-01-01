// name: NiPointer_Release  // src: GUESS (confidence: low) (nulls a slot, atomically decrements refcount at +8, calls vfunc[1] at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1401f7950(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

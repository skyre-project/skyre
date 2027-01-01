// name: NiPointer_Release  // src: GUESS (confidence: medium) (takes a slot pointer, atomically decrements refcount at +8, calls vfunc[1] on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f131d0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

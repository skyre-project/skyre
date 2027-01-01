// name: ReleaseNiPointer  // src: GUESS (confidence: low) (derefs slot, atomically decrements refcount at +8, calls vtable[1] delete when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402a8b40(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

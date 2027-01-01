// name: ReleaseNiPointer  // src: GUESS (confidence: low) (decrements refcount at +8 of slot's object, calls vtable slot 1 at zero; generic smart-pointer relea)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14107a9e0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

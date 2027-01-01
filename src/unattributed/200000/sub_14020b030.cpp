// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (takes a slot holding a refcounted object, atomically decrements the +8 count, and calls vtable slot )
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14020b030(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

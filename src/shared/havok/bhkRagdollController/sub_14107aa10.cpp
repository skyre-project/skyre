// name: NiPointerRelease  // src: GUESS (confidence: low) (atomic decrement of refcount at +8, calls vtable slot 1 when count hits zero; generic smart-pointer )
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14107aa10(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

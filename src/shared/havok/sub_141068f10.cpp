// name: hkRefPtr release  // src: GUESS (confidence: medium) (decrements refcount at +8, calls vtable slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_141068f10(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

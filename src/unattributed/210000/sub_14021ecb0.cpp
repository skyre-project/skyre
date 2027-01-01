// name: ReleaseRefCountedPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable slot 1 when it hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14021ecb0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

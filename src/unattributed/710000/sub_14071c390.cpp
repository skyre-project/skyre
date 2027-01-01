// name: NiPointer_DecRef  // src: GUESS (confidence: low) (decrements refcount at obj+8 via interlocked add; on last ref calls vtbl[1] deleting dtor)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14071c390(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

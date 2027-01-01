// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at obj+8 via atomic add, calls vtable[1] dtor when count hits one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1407686b0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

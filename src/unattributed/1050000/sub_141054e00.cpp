// name: SmartPointerRelease  // src: GUESS (confidence: medium) (decrements refcount at +8 atomically, calls vtbl[1] on last ref; used from a destructor)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_141054e00(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

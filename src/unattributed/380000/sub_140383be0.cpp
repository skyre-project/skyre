// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (decrements refcount at +8 via interlocked add, calls vtable slot 1 when last ref drops)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140383be0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

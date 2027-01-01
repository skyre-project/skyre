// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (decrements refcount at +8 via atomic add; last release calls vtable slot 1 to destroy)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140321bb0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

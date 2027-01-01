// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at object+8, vtable[1] destroy call when count reaches one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f9a080(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

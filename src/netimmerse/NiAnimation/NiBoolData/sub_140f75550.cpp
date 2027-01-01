// name: NiPointer release  // src: GUESS (confidence: medium) (refcount decrement, deletes via vtable slot 1 at 0x08)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f75550(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

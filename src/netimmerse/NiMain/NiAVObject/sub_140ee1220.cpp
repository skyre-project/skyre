// name: NiPointer-style release  // src: GUESS (confidence: medium) (atomic refcount decrement, calls vtbl slot 1 at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140ee1220(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

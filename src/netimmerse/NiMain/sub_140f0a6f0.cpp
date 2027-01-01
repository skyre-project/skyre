// name: sub_140f0a6f0 (intrusive refcount release)  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable slot 1 on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f0a6f0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseRefCountedPtr  // src: GUESS (confidence: low) (lock-xadd of -1 on refcount at +8; calls vtbl[1] destroy when it hits zero; takes a smart-pointer sl)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_141099370(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

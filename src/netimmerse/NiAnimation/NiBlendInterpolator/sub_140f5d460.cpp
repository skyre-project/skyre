// name: NiPointer::DecRefAndRelease  // src: GUESS (confidence: medium) (refcount at +8, vtbl slot 1 delete)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5d460(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

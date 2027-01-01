// name: RefHandle::Release  // src: GUESS (confidence: low) (xadd -1 at +8, last ref calls vtbl[1])
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140822980(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

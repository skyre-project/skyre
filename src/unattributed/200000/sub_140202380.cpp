// name: ReleaseRefCountedPtr  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the held object; on reaching zero calls vtbl[1] to destroy i)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140202380(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

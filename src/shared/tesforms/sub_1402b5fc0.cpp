// name: NiPointerRelease  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the held object; on zero calls vtable slot 1 delete; called )
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402b5fc0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

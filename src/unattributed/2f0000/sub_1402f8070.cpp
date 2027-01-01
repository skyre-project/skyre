// name: ReleaseRefCountedTarget  // src: GUESS (confidence: medium) (atomically decrements refcount at +8, calls vtable[1] delete when it reaches zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1402f8070(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (atomically decrements refcount in slot's object; calls vtable[1] destroy on last release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14040bc20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: NiPointer_Release  // src: GUESS (confidence: medium) (locked decrement of +8 refcount, deletes via vtable[1] on last ref, free function)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1404d30b0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: ReleaseRefCountedSlot  // src: GUESS (confidence: medium) (refcount decrement, deleter at vtable[1] on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1406babf0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

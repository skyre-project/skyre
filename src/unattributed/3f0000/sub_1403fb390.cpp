// name: ReleaseRefObjectSlot  // src: GUESS (confidence: medium) (loads pointer from slot, interlocked-decrements its refcount, calls vtbl slot 1 when it hits zero)
// name: RefObj release helper  // src: GUESS (confidence: medium) (decrements refcount, calls vtbl slot 1 at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1403fb390(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: NiPointer::Release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, destroys object via vtable slot 1 when count hits zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14021ec80(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

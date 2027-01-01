// name: RcSmartPtr::Release  // src: GUESS (confidence: medium) (decrements refcount at +8, destroys via vtbl[1] at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f5b000(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

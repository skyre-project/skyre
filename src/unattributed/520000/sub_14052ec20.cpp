// name: BSTSmartPointerBase::Release  // src: GUESS (confidence: medium) (refcount at +8, vtbl[1] on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14052ec20(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

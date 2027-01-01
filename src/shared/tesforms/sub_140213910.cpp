// name: RefCountedHandle::Release  // src: GUESS (confidence: low) (atomic decrement at +8, vtable slot 1 on reaching zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140213910(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

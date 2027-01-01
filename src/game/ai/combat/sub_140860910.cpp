// name: RefCounted::Release  // src: GUESS (confidence: medium) (atomic decrement at +8, vtable[1] on last ref)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140860910(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: BSTSmartPointer release  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, virtual slot 1 on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140512d70(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

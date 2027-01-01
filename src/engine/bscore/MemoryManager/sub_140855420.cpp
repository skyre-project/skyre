// name: BSTSmartPointer release  // src: GUESS (confidence: medium) (interlocked decrement at +8, virtual slot 1 frees)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140855420(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

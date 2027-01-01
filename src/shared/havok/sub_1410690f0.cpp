// name: RC_Release  // src: GUESS (confidence: medium) (interlocked decrement, virtual slot 1 called when count hits 0)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1410690f0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: sub_1403eb630 release refcounted smart pointer  // src: GUESS (confidence: high) (decrement at +8, destroy via vtable[1])
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1403eb630(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

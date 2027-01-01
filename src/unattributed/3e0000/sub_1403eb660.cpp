// name: ReleaseRefPtr  // src: GUESS (confidence: medium) (atomic decrement at +8, release on zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1403eb660(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

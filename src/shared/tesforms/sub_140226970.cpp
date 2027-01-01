// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomic decrement at +8 of slot's object, deletes via vtbl[1] at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140226970(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

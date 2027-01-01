// name: ReleaseRefCountedObject  // src: GUESS (confidence: medium) (atomic decrement at +8 of object held in slot, vtable[1] call when count hits one)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1414ed280(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

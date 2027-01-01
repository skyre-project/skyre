// name: ReleaseRefCounted  // src: GUESS (confidence: medium) (atomic dec at +8, last ref calls vslot 1)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140efbe30(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: NiPointer<NiTransformController>::~NiPointer  // src: GUESS (confidence: high) (element destructor of NiSequence's controller array; drops one reference and deletes at zero)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140f72890(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

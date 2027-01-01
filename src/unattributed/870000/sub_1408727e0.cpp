// name: ReleaseNiPointer  // src: GUESS (confidence: medium) (Atomic decrement of object +8 refcount; at zero calls vtbl[1] destructor, i.e. smart-pointer release)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408727e0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

// name: SmartPtrRelease  // src: GUESS (confidence: medium) (interlocked decrement at +0x10, vtbl slot 1 when count hits 0)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14052ec80(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

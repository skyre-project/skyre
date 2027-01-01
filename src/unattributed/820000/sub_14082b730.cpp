// name: RefCountPtr release  // src: GUESS (confidence: medium) (interlocked decrement, vtable slot 1 destroy when count hits 1)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14082b730(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

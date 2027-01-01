// name: NiPointer_Release  // src: GUESS (confidence: medium) (Atomically decrements refcount at obj+8 via xadd; on last ref calls vfunc slot 1 destructor)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408b6780(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

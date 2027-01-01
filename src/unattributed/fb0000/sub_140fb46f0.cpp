// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements the refcount at +8 of the slot's control block and calls the vtable destroy sl)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140fb46f0(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

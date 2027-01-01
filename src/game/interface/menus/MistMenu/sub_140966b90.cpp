// name: NiPointer_Release  // src: GUESS (confidence: medium) (atomically decrements refcount at +8 of the object held in the slot; calls vtable[1] delete when it )
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140966b90(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

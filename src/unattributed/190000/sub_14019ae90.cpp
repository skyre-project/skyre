// name: ReleaseRefObject  // src: GUESS (confidence: medium) (atomic decrement of refcount at +8, deletes via vtable[1] on last reference; called from QueuedHelme)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_14019ae90(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

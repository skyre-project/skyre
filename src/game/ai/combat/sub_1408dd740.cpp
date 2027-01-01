// name: ReleaseSmartPointer  // src: GUESS (confidence: medium) (atomically decrements refcount at obj+8, calls vtable[1] on last release, called from CombatPath cto)
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_1408dd740(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

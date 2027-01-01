// name: RefCountedPtr::Release  // src: GUESS (confidence: medium) (lock-xadd on obj+8, deleting dtor via vtbl[1])
// Destructor of a smart pointer: drops its reference and deletes the object with the last one.
#include "ref_release.h"

extern "C" void sub_140419770(NiRefObject** pointer) noexcept {
    refs::ReleaseHeld(pointer);
}

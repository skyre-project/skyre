// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (allocates the counter block of an object: one use, one weak use)
// Creates the counter block of a new shared object.
#include "bnet_shared_ptr.h"

extern "C" char DAT_141af1d20[];  // vtable of the counter block

extern "C" void sub_141345380(msvc::SharedPointer* self, void* object) {
    bnet::NewRefCount(self, object, DAT_141af1d20);
}

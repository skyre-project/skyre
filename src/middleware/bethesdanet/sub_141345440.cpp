// name: std::shared_ptr::shared_ptr  // src: GUESS (confidence: high) (takes over a pointer and makes the counter block for it)
// Makes a shared pointer that owns `object`.
#include "bnet_shared_ptr.h"

extern "C" char DAT_141af1ce0[];  // vtable of the counter block

extern "C" void sub_141345440(msvc::SharedPointer* self, void* object) {
    bnet::NewRefCount(self, object, DAT_141af1ce0);
    self->object = object;
}

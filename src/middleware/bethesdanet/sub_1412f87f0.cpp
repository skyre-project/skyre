// name: bnet::OwnedPointer::Destroy_1412f87f0  // src: GUESS (confidence: high) (when the pointer is there, calls the stored deleter with the object and clears it)
// Null-guarded indirect call via obj->fn(obj->arg), then zero obj->arg; EH-framed.
#include "bnet_scoped_pointer.h"
#include <windows.h>

extern "C" void sub_1412f87f0(bnet::ScopedPointer* self) throw(...) {
    if (self)
        self->~ScopedPointer();
}

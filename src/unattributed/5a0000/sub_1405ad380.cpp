// name: ReleaseChildObject  // src: GUESS (confidence: low) (clears held pointer at +0x38 after virtual call on it; no class context)
// sub_1405ad380: if self->[0x38] is set, call its vtable slot +0x20 with (obj != self), then clear [0x38].
#include <windows.h>
#include "types/std__function.h"

// Opaque_1405ad380_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad380_callResult;

extern "C" void* sub_1405ad380(std__function* self) {
    char* heldChild = (char*)self->impl;  // src: GUESS (medium)
    Opaque_1405ad380_callResult* callResult;  // src: GUESS (low)
    if (heldChild) {
        // Vtable slot +0x20 takes a bool flag that is true when the child is not self.
        callResult = (Opaque_1405ad380_callResult*)(*(void* (**)(void*, bool))(*(char**)heldChild + 0x20))(heldChild, heldChild != (char*)self);
        self->impl = 0;
    }
    return callResult;  // src: GUESS (low)
}

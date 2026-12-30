// name: ReleaseChildObject  // src: GUESS (confidence: low) (clears held pointer at +0x38 after virtual call on it; no class context)
// sub_1405ad380: if self->[0x38] is set, call its vtable slot +0x20 with (obj != self), then clear [0x38].
#include <windows.h>

// Opaque_1405ad380_callResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405ad380_callResult;

namespace {
// Struct_1405ad380_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405ad380_self {
    unsigned char _pad_0[0x38];
    void* callable;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405ad380_self) == 0x40, "Struct_1405ad380_self layout");
}

extern "C" void* sub_1405ad380(Struct_1405ad380_self* self) {
    char* heldChild = (char*)self->callable;  // src: GUESS (medium)
    Opaque_1405ad380_callResult* callResult;  // src: GUESS (low)
    if (heldChild) {
        // Vtable slot +0x20 takes a bool flag that is true when the child is not self.
        callResult = (Opaque_1405ad380_callResult*)(*(void* (**)(void*, bool))(*(char**)heldChild + 0x20))(heldChild, heldChild != (char*)self);
        self->callable = 0;
    }
    return callResult;  // src: GUESS (low)
}

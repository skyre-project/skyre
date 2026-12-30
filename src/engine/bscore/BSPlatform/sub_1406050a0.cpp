// name: ReleaseHeldObject  // src: GUESS (confidence: low) (calls vtable slot 0x20 on the object at self+0x38 with a self-comparison flag, then nulls that field)
// Clears this->+0x38 after virtual release-call on the held object (flag = obj != this).
#include <windows.h>

// Opaque_1406050a0_released: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406050a0_released;

namespace {
// Struct_1406050a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406050a0_self {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406050a0_self) == 0x40, "Struct_1406050a0_self layout");
}
extern "C" void* sub_1406050a0(Struct_1406050a0_self* self) {
    void* heldObj = self->callbackImpl;  // src: GUESS (medium)
    Opaque_1406050a0_released* released = 0;  // src: GUESS (medium)
    if (heldObj) {
        // vtable slot 0x20: release call; second arg is true when the held object is not this
        released = (Opaque_1406050a0_released*)(*(void* (**)(void*, bool))(*(char**)heldObj + 0x20))(heldObj, heldObj != (void*)self);
        self->callbackImpl = 0;
    }
    return released;  // src: GUESS (low)
}

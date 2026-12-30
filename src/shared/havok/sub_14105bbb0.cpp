// name: hkVisitor_InvokeCallbackAccumulate  // src: GUESS (confidence: low) (calls function pointer at self+0x10 with a flag ref, adds result into self+0x8)
// sub_14105bbb0: invokes fn ptr at self+0x10 with (a2, a3, &flag, 1) and accumulates its result into self->+8.
#include <windows.h>

// Opaque_14105bbb0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bbb0_arg2;

// Opaque_14105bbb0_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bbb0_arg3;

namespace {
// Struct_14105bbb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bbb0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bbb0_self) == 0x18, "Struct_14105bbb0_self layout");
}

extern "C" int sub_14105bbb0(Struct_14105bbb0_self* self, Opaque_14105bbb0_arg2* object /* src: GUESS (low) */, Opaque_14105bbb0_arg3* context /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) passed by address to callback; initial value 1
    int callbackResult = (((int (*)(void*, void*, void*, int*, int))self->readFn))(self, object, context, &flag, 1);  // src: GUESS (medium) return value of the callback
    self->position += callbackResult;  // accumulate callback result into self+0x8
    return callbackResult;  // src: GUESS (low)
}

// name: AccumulateCallbackResult  // src: GUESS (confidence: low) (calls function pointer at self+0x18 with self, a2, a3, &flag, 1, then adds result into self+8; ownin)
// sub_141092440: virtual dispatch at vtbl+0x18 with (a2, a3, &flag=1, 1); accumulates result into this->+8.
#include <windows.h>

// Opaque_141092440_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092440_arg1;

// Opaque_141092440_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092440_arg2;

namespace {
// Struct_141092440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092440_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* callback;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141092440_self) == 0x20, "Struct_141092440_self layout");
}

extern "C" int sub_141092440(Struct_141092440_self* self /* src: GUESS (medium) */, Opaque_141092440_arg1* arg1 /* src: GUESS (low) */, Opaque_141092440_arg2* arg2 /* src: GUESS (low) */) {
    int flag = 1;  // src: GUESS (medium) passed by pointer as an in/out flag
    // The callback pointer is stored directly at self+0x18, not through a vtable.
    int callResult = (((int (*)(void*, void*, void*, int*, int))self->callback))(self, arg1, arg2, &flag, 1);  // src: GUESS (medium)
    self->totalBytes += callResult;
    return callResult;  // src: GUESS (low)
}

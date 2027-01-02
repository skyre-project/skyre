// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (sets vtable, copies payload pointers, and interlocked-increments the source's refcount at +8)
// sub_1412c2770: std::_Func_impl_no_alloc::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c2770_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2770_rep {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2770_rep) == 0xC, "Struct_1412c2770_rep layout");
}

namespace {
// Struct_1412c2770_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2770_self {
    unsigned char _pad_0[0x8];
    void* sharedObject;                        // 08  src: GUESS (low)
    void* rep;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c2770_self) == 0x18, "Struct_1412c2770_self layout");
}

extern "C" char vtbl_141adeb38[];

extern "C" void* sub_1412c2770(Struct_1412c2770_self* self, void** dst) {
    dst[0] = vtbl_141adeb38;
    dst[1] = 0;
    dst[2] = 0;
    Struct_1412c2770_rep* rep = (Struct_1412c2770_rep*)self->rep;
    if (rep) {
        _InterlockedIncrement((volatile long*)&rep->refCount);
    }
    dst[1] = self->sharedObject;
    dst[2] = self->rep;
    return dst;
}

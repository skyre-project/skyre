// name: FuncImplNoAlloc_Copy  // src: GUESS (confidence: medium) (copies vtable and two pointers, interlocked-increments the shared control block at src[2])
// sub_1412c27f0: std::_Func_impl_no_alloc<lambda>::_Copy
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1412c27f0_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c27f0_rep {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c27f0_rep) == 0xC, "Struct_1412c27f0_rep layout");
}

namespace {
// Struct_1412c27f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c27f0_self {
    unsigned char _pad_0[0x8];
    void* sharedObject;                        // 08  src: GUESS (low)
    void* rep;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c27f0_self) == 0x18, "Struct_1412c27f0_self layout");
}

extern "C" char vtbl_141ade9e8[];

extern "C" void* sub_1412c27f0(Struct_1412c27f0_self* self, void** dst) {
    dst[0] = vtbl_141ade9e8;
    dst[1] = 0;
    dst[2] = 0;
    Struct_1412c27f0_rep* rep = (Struct_1412c27f0_rep*)self->rep;
    if (rep) {
        _InterlockedIncrement((volatile long*)&rep->refCount);
    }
    dst[1] = self->sharedObject;
    dst[2] = self->rep;
    return dst;
}

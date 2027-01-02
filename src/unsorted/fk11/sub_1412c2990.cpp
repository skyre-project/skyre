// name: std::_Func_impl_no_alloc::_Copy  // src: GUESS (confidence: high) (copies vtable and two fields, interlocked-increments shared rep at offset 8, matches the _Copy comme)
// sub_1412c2990: std::_Func_impl_no_alloc::_Copy for lambda_dcc72c94beace030fae718713f8d3938_
#include <intrin.h>

namespace {
// Struct_1412c2990_rep: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2990_rep {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412c2990_rep) == 0xC, "Struct_1412c2990_rep layout");
}

namespace {
// Struct_1412c2990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c2990_self {
    unsigned char _pad_0[0x8];
    void* sharedObject;                        // 08  src: GUESS (low)
    void* rep;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1412c2990_self) == 0x18, "Struct_1412c2990_self layout");
}

extern "C" char vtbl_141adebe0[];

extern "C" void* sub_1412c2990(Struct_1412c2990_self* self, void** dst) {
    dst[0] = vtbl_141adebe0;
    dst[1] = 0;
    dst[2] = 0;
    Struct_1412c2990_rep* rep = (Struct_1412c2990_rep*)self->rep;
    if (rep) {
        _InterlockedIncrement((volatile long*)&rep->refCount);
    }
    dst[1] = self->sharedObject;
    dst[2] = self->rep;
    return dst;
}

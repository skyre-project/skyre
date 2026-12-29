// name: bnet_std::Functional::CopyableCallable::Copy_1412ce2c0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412ce2c0: moves a 16-byte {value, cleanup-fn} pair out of *(a1+8) via sub_1412cd410, then runs the cleanup fn.
#include <windows.h>

namespace {
// Struct_1412ce2c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ce2c0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412ce2c0_a1) == 0x10, "Struct_1412ce2c0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_cd410(void* out, void* in, void* buffer, unsigned long long room);  // 1412cd410

namespace {
struct Guard {
    unsigned long long v;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_1412ce2c0(Struct_1412ce2c0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* cur = (unsigned long long*)self->unk08;
    unsigned long long* src = (unsigned long long*)bnet_std_Functional_ctor_cd410(&g, &cur, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}

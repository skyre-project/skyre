// name: bnet_std::Functional::CopyableCallable::Move_1412bd1e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bd1e0: move a 16-byte pair out of sub_1412baf20's result into *a2, clear the source, run the saved cleanup fn.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1412bd1e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd1e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd1e0_a1) == 0x10, "Struct_1412bd1e0_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_baf20(void* out, void* src, void* buffer, unsigned long long room);  // 1412baf20

namespace {
struct Pair {
    unsigned long long a;
    unsigned long long b;
};
struct Holder {
    unsigned long long data;
    void (*fn)(unsigned long long);
    ~Holder() {
        if (fn) fn(data);
    }
};
}

extern "C" void* sub_1412bd1e0(Struct_1412bd1e0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    Pair* p = (Pair*)bnet_std_Functional_ctor_baf20(&h, &self->callable, buffer, room);
    out[0] = p->a;
    out[1] = p->b;
    p->a = 0;
    p->b = 0;
    return out;
}

// name: bnet_std::Functional::CopyableCallable::Move_1412cb780  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb780: take the pair returned by sub_1412c76a0(a1+8), move it into *a2, clear the source, invoke its release fn if set; returns a2.
#include <stdint.h>

namespace {
// Struct_1412cb780_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb780_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb780_a1) == 0x10, "Struct_1412cb780_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_c76a0(void* out, void* p, void* a3, unsigned long long a4);  // 1412c76a0

namespace {
struct CallbackHolder {
    void* ctx;
    void (*fn)(void*);
    ~CallbackHolder() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_1412cb780(Struct_1412cb780_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* functorVtable /* src: GUESS (low) */, unsigned long long functorState /* src: GUESS (low) */) {
    CallbackHolder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_c76a0(&h, &self->callable, functorVtable, functorState);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

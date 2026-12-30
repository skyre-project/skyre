// name: bnet_std::Functional::CopyableCallable::Move_14125a700  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair from sub_141258710(this+8) into *out, zeroes the source, then runs the held callback (RAII).
#include <stdint.h>

namespace {
// Struct_14125a700_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125a700_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14125a700_a1) == 0x10, "Struct_14125a700_a1 layout");
}

extern "C" void* bnet_std_Functional_ctor_58710(void* out, void* p, void* a3, unsigned long long a4);  // 141258710

namespace {
struct CallbackHolder {
    void* ctx;
    void (*fn)(void*);
    ~CallbackHolder() {
        if (fn) fn(ctx);
    }
};
}

extern "C" unsigned long long* sub_14125a700(Struct_14125a700_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* functorVtable /* src: GUESS (low) */, unsigned long long functorState /* src: GUESS (low) */) {
    CallbackHolder h;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_58710(&h, &self->callable, functorVtable, functorState);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

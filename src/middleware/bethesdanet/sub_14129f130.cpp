// name: bnet_std::Functional::CopyableCallable::Move_14129f130  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the 16-byte record from sub_14129d6d0(this+8) into *out, zeroes the source, runs its cleanup fn.
#include <windows.h>

namespace {
// Struct_14129f130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129f130_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14129f130_self) == 0x10, "Struct_14129f130_self layout");
}

extern "C" void* bnet_std_Functional_ctor_9d6d0(void* out, void* p, void*, void*);  // 14129d6d0

namespace {
struct Holder {
    long long val;
    void (*fn)(long long);
    ~Holder() {
        if (fn) fn(val);
    }
};
}

extern "C" void* sub_14129f130(Struct_14129f130_self* self, long long* out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Holder h;
    long long* v = (long long*)bnet_std_Functional_ctor_9d6d0(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

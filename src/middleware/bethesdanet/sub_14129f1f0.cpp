// name: bnet_std::Functional::CopyableCallable::Move_14129f1f0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair out of self+8 (via sub_14129d890) into out, clearing the source; guard dtor invokes the saved deleter.
#include <windows.h>

namespace {
// Struct_14129f1f0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129f1f0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14129f1f0_self) == 0x10, "Struct_14129f1f0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_9d890(void* tmp, void* src, void* buffer, unsigned long long room);  // 14129d890

namespace {
struct TmpGuard {
    __int64 p;
    void (*d)(__int64);
    ~TmpGuard() {
        if (d) d(p);
    }
};
}

extern "C" __int64* sub_14129f1f0(Struct_14129f1f0_self* self, __int64* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    TmpGuard t;
    __int64* v = (__int64*)bnet_std_Functional_ctor_9d890(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

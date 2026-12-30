// name: bnet_std::Functional::CopyableCallable::Move_14133b440  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves a 16-byte pair from sub_141332fb0's result into *out, zeroes the source, and runs its deleter.
#include <windows.h>

namespace {
// Struct_14133b440_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133b440_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133b440_self) == 0x10, "Struct_14133b440_self layout");
}

extern "C" void* bnet_std_Functional_ctor_32fb0(void*, void*, void*, unsigned long long);  // 141332fb0

namespace {
struct Holder {
    void* obj;
    void (*del)(void*);
    ~Holder() {
        if (del) del(obj);
    }
};
}

extern "C" void* sub_14133b440(Struct_14133b440_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_Functional_ctor_32fb0(&h, &self->capturedState, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

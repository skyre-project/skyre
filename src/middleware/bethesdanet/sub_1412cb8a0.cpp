// name: bnet_std::Functional::CopyableCallable::Move_1412cb8a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412cb8a0: move 16-byte result of sub_1412c78e0(this+8) into *out, clear source, run its cleanup fn if set; returns out.
#include <windows.h>

namespace {
// Struct_1412cb8a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cb8a0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412cb8a0_self) == 0x10, "Struct_1412cb8a0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_c78e0(void* out, char* self, void* buffer, unsigned long long);  // 1412c78e0

namespace {
struct Tmp {
    void* obj;
    void (*fn)(void*);
};
}

extern "C" void** sub_1412cb8a0(Struct_1412cb8a0_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned __int64 room /* src: GUESS (medium) */) {
    Tmp t;
    void** r = (void**)bnet_std_Functional_ctor_c78e0(&t, (char*)&self->callable, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    if (t.fn)
        t.fn(t.obj);
    return out;
}

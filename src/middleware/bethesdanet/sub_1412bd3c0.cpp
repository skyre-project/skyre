// name: bnet_std::Functional::CopyableCallable::Move_1412bd3c0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bd3c0: move-out a 16-byte {ptr,fn} record from sub_1412bb2e0 into *out, then run the temp's cleanup hook.
#include <windows.h>

namespace {
// Struct_1412bd3c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd3c0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd3c0_self) == 0x10, "Struct_1412bd3c0_self layout");
}

extern "C" void* bnet_std_Functional_ctor_bb2e0(void* out, void* src, void* buffer, void* room);  // 1412bb2e0

namespace {
struct Tmp {
    __int64 v;
    void (*fn)(__int64);
    ~Tmp() {
        if (fn) fn(v);
    }
};
}

extern "C" void** sub_1412bd3c0(Struct_1412bd3c0_self* self, void** out, void* buffer /* src: GUESS (medium) */, void* room /* src: GUESS (medium) */) {
    Tmp tmp;
    void** r = (void**)bnet_std_Functional_ctor_bb2e0(&tmp, &self->callable, buffer, room);
    out[0] = r[0];
    out[1] = r[1];
    r[0] = 0;
    r[1] = 0;
    return out;
}

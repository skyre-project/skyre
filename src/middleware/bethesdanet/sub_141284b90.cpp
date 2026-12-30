// name: bnet_std::Functional::CopyableCallable::Move_141284b90  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141284b90: call sub_14127f480 into a local handle, move its 16 bytes to *out, clear source, release handle.
#include <windows.h>

namespace {
// Struct_141284b90_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284b90_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284b90_self) == 0x10, "Struct_141284b90_self layout");
}

namespace {
struct Holder {
    __int64 obj;
    void (*del)(__int64);
    ~Holder() {
        if (del) del(obj);
    }
};
}

extern "C" void* bnet_std_detail_FunctionImpl_Copyable_CopyableCallable_ctor(void* out, void* src, void* buffer, unsigned long long room);  // 14127f480

extern "C" void* sub_141284b90(Struct_141284b90_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Holder h;
    void** v = (void**)bnet_std_detail_FunctionImpl_Copyable_CopyableCallable_ctor(&h, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

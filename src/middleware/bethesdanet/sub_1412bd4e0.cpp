// name: bnet_std::Functional::CopyableCallable::Move_1412bd4e0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
#include <windows.h>

namespace {
// Struct_1412bd4e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd4e0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd4e0_self) == 0x10, "Struct_1412bd4e0_self layout");
}

namespace {
struct Guard {
    __int64 a;
    void (*fn)(__int64);
    ~Guard() {
        if (fn) fn(a);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_bb570(void* sret, void* p, void* buffer, unsigned long long room);  // 1412bb570

extern "C" unsigned long long* sub_1412bd4e0(Struct_1412bd4e0_self* self, unsigned long long* out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_bb570(&g, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

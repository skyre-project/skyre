// name: bnet_std::Functional::CopyableCallable::Move_1412bd420  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bd420: move 16-byte result of sub_1412bb3a0(this+8) into out, clear source, invoke guard fn if set.
#include <intrin.h>

namespace {
// Struct_1412bd420_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bd420_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412bd420_self) == 0x10, "Struct_1412bd420_self layout");
}

extern "C" void* bnet_std_Functional_ctor_bb3a0(void* out, void* src, void**, unsigned long long);  // 1412bb3a0

namespace {
struct Guard {
    unsigned long long obj;
    void (*fn)(unsigned long long);
    ~Guard() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_1412bd420(Struct_1412bd420_self* self, void* out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Guard g;
    unsigned long long* v = (unsigned long long*)bnet_std_Functional_ctor_bb3a0(&g, &self->callable, buffer, room);
    unsigned long long* a2 = (unsigned long long*)out;
    a2[0] = v[0];
    a2[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

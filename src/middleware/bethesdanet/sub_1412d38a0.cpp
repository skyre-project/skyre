// name: bnet_std::Functional::CopyableCallable::Move_1412d38a0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412d38a0: move a 16-byte value out of this+8 via sub_1412d0b40, then run the temp's cleanup fn.

namespace {
// Struct_1412d38a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d38a0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412d38a0_self) == 0x10, "Struct_1412d38a0_self layout");
}
namespace {
struct Tmp {
    void* data;
    void (*fn)(void*);
    ~Tmp() {
        if (fn) fn(data);
    }
};
}

extern "C" void* bnet_std_Functional_ctor_d0b40(void*, void*, void*, unsigned long long);  // 1412d0b40

extern "C" void** sub_1412d38a0(Struct_1412d38a0_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Tmp t;
    void** v = (void**)bnet_std_Functional_ctor_d0b40(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

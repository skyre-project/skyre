// name: bnet_std::Functional::CopyableCallable::Move_1412b10b0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b10b0: move two qwords out of sub_1412aa010(this+8) into out, clear source, call optional cleanup fn.

namespace {
// Struct_1412b10b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b10b0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b10b0_self) == 0x10, "Struct_1412b10b0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_aa010(void* tmp, void* src, void**, unsigned long long);  // 1412aa010

namespace {
struct MoveTmp {
    void* a;
    void (*fn)(void*);
};
}

extern "C" void* sub_1412b10b0(Struct_1412b10b0_self* self, void** out, void** buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveTmp t;
    try {
        void** v = (void**)bnet_std_Functional_ctor_aa010(&t, &self->callable, buffer, room);
        out[0] = v[0];
        out[1] = v[1];
        v[0] = 0;
        v[1] = 0;
        if (t.fn)
            t.fn(t.a);
    } catch (...) {
        throw;
    }
    return out;
}

// name: bnet_std::Functional::CopyableCallable::Move_1412b0cf0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0cf0: move a 16-byte pair out of sub_1412a96a0's result into *out, then run the temp's deleter.

namespace {
// Struct_1412b0cf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b0cf0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b0cf0_self) == 0x10, "Struct_1412b0cf0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_a96a0(void* tmp, void* self8, void* buffer, unsigned long long room);  // 1412a96a0

namespace {
struct MoveTmp {
    void* p;
    void (*fn)(void*);
    ~MoveTmp() {
        if (fn)
            fn(p);
    }
};
}

extern "C" void** sub_1412b0cf0(Struct_1412b0cf0_self* self, void** out, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    MoveTmp t;
    void** v = (void**)bnet_std_Functional_ctor_a96a0(&t, &self->callable, buffer, room);
    out[0] = v[0];
    out[1] = v[1];
    v[0] = 0;
    v[1] = 0;
    return out;
}

// name: bnet_std::Functional::CopyableCallable::Move_1412b0ff0  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412b0ff0: move 16-byte payload out of this+8 via sub_1412a9e10, zero source, run stored cleanup fn

namespace {
// Struct_1412b0ff0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412b0ff0_self {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412b0ff0_self) == 0x10, "Struct_1412b0ff0_self layout");
}
extern "C" void* bnet_std_Functional_ctor_a9e10(void* tmp, void* src, void**, size_t);  // 1412a9e10

namespace {
struct MoveTmp {
    long long v;
    void (*fn)(long long);
    ~MoveTmp() {
        if (fn) fn(v);
    }
};
}

extern "C" unsigned long long* sub_1412b0ff0(Struct_1412b0ff0_self* self, unsigned long long* out, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    MoveTmp t;
    unsigned long long* src = (unsigned long long*)bnet_std_Functional_ctor_a9e10(&t, &self->callable, buffer, room);
    out[0] = src[0];
    out[1] = src[1];
    src[0] = 0;
    src[1] = 0;
    return out;
}

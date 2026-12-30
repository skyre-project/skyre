// name: bnet_std::Functional::CopyableCallable::Move_141284b30  // src: EXE (RTTI: vtable slot 3 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141284b30: move 16-byte result of sub_14127f3c0 into *a2, clear source, run optional cleanup callback.

namespace {
// Struct_141284b30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284b30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callable[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141284b30_a1) == 0x10, "Struct_141284b30_a1 layout");
}
extern "C" unsigned long long* bnet_std_Functional_CopyableCallable_CopyInto_7f3c0(unsigned long long* out, char* self, void* a3, unsigned long long room);  // 14127f3c0

namespace {
struct Rel {
    unsigned long long v;
    void (*f)(unsigned long long);
    ~Rel() {
        if (f) f(v);
    }
};
}

extern "C" unsigned long long* sub_141284b30(Struct_141284b30_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* source /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    Rel g;
    unsigned long long* p = bnet_std_Functional_CopyableCallable_CopyInto_7f3c0(&g.v, (char*)&self->callable, source, room);
    *out = p[0];
    out[1] = p[1];
    p[0] = 0;
    p[1] = 0;
    return out;
}

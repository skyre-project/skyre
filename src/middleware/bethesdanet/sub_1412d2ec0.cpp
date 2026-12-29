// name: bnet_std::Functional::CopyableCallable::Copy_1412d2ec0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412d2ec0: move 16-byte result of sub_1412d0780 into *a2, zero source, invoke its cleanup fn ptr; returns a2

namespace {
// Struct_1412d2ec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d2ec0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412d2ec0_a1) == 0x10, "Struct_1412d2ec0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_d0780(void* out, void** in, void* buffer, unsigned long long room);  // 1412d0780

extern "C" void* sub_1412d2ec0(Struct_1412d2ec0_a1* self /* src: GUESS (medium) */, unsigned long long* out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        unsigned long long f0;
        void (*f1)(unsigned long long);
    };
    try {
        Tmp t;
        void* unk08 = self->unk08;
        unsigned long long* functional = (unsigned long long*)bnet_std_Functional_ctor_d0780(&t, &unk08, buffer, room);
        out[0] = functional[0];
        out[1] = functional[1];
        functional[0] = 0;
        functional[1] = 0;
        if (t.f1)
            t.f1(t.f0);
        return out;
    } catch (...) {
        throw;
    }
}

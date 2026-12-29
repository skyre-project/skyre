// name: bnet_std::Functional::CopyableCallable::Copy_1412c21d0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Moves the pair returned by sub_1412c1cc0 into *a2, clears the source, and invokes the saved cleanup fn.

namespace {
// Struct_1412c21d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c21d0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412c21d0_a1) == 0x10, "Struct_1412c21d0_a1 layout");
}
extern "C" void** bnet_std_Functional_ctor_c1cc0(void*, void*, void*, unsigned long long);  // 1412c1cc0

extern "C" void* sub_1412c21d0(Struct_1412c21d0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* buffer /* src: GUESS (medium) */, unsigned long long room /* src: GUESS (medium) */) {
    struct Tmp {
        void* a;
        void (*f)(void*);
    };
    try {
        Tmp t;
        void* unk08 = self->unk08;
        void** r = bnet_std_Functional_ctor_c1cc0(&t, &unk08, buffer, room);
        out[0] = r[0];
        out[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (t.f)
            t.f(t.a);
        return out;
    } catch (...) {
        throw;
    }
}

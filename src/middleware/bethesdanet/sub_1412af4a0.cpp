// name: bnet_std::Functional::CopyableCallable::Copy_1412af4a0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a 16-byte pair from sub_1412a9e10's result into *a2, zeroes the source, then runs the guard's deleter.

namespace {
// Struct_1412af4a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af4a0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af4a0_a1) == 0x10, "Struct_1412af4a0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_a9e10(void* g, void* key, void* a3, unsigned long long a4);  // 1412a9e10

namespace {
struct Guard {
    void* p;
    void (*d)(void*);
    ~Guard() {
        if (d) d(p);
    }
};
}

extern "C" void** sub_1412af4a0(Struct_1412af4a0_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, void* a3, unsigned long long a4) {
    Guard g;
    void* unk08 = self->unk08;
    void** functional = (void**)bnet_std_Functional_ctor_a9e10(&g, &unk08, a3, a4);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}

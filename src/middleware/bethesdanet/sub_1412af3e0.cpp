// name: bnet_std::Functional::CopyableCallable::Copy_1412af3e0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af3e0: copy 16-byte result of sub_1412a9c20 into *a2, zero source, run temp cleanup.

namespace {
// Struct_1412af3e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af3e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
static_assert(sizeof(Struct_1412af3e0_a1) == 0xC, "Struct_1412af3e0_a1 layout");
}
extern "C" void* bnet_std_Functional_ctor_a9c20(void* out, void* key, long long buffer, long long room);  // 1412a9c20

namespace {
struct Tmp {
    long long p;
    void (*del)(long long);
    ~Tmp() {
        if (del)
            del(p);
    }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412af3e0(Struct_1412af3e0_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, long long buffer /* src: GUESS (medium) */, long long room /* src: GUESS (medium) */) {
    Tmp t;
    long long outCopy = (long long)out;
    *(unsigned*)&outCopy = self->unk08;
    long long* functional = (long long*)bnet_std_Functional_ctor_a9c20(&t, &outCopy, buffer, room);
    out[0] = functional[0];
    out[1] = functional[1];
    functional[0] = 0;
    functional[1] = 0;
    return out;
}

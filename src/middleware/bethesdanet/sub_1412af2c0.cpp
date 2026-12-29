// name: bnet_std::Functional::CopyableCallable::Copy_1412af2c0  // src: EXE (RTTI: vtable slot 2 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412af2c0: move 16-byte pair from sub_1412a9960 result into a2, clear source, invoke optional release fn.

namespace {
// Struct_1412af2c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af2c0_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1412af2c0_a1) == 0x10, "Struct_1412af2c0_a1 layout");
}
extern "C" void* bnet_std_Functional_Functional_Allocate(void* out, void* in, void**, size_t);  // 1412a9960

namespace {
struct Holder12af2c0 {
    void* p;
    void (*fn)(void*);
};

}  // namespace
extern "C" void* sub_1412af2c0(Struct_1412af2c0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, void** buffer /* src: GUESS (medium) */, size_t room /* src: GUESS (medium) */) {
    void* unk08 = self->unk08;
    Holder12af2c0 h;
    void** r;
    try {
        r = (void**)bnet_std_Functional_Functional_Allocate(&h, &unk08, buffer, room);
        ((void**)out)[0] = r[0];
        ((void**)out)[1] = r[1];
        r[0] = 0;
        r[1] = 0;
        if (h.fn)
            h.fn(h.p);
    } catch (...) {
        throw;
    }
    return out;
}

// name: std::_Func_impl_no_alloc::_Do_call_1412ced10  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<<>,void,BSPlatform::BNetResult,std::shared_ptr<> >)
// sub_1412ced10: move 16-byte pair out of *a3 into a local, clear source, forward to sub_1412cdbe0(a1+8, *a2, &local).

namespace {
// Struct_1412ced10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412ced10_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412ced10_a1) == 0x10, "Struct_1412ced10_a1 layout");
}
extern "C" char sub_1412cdbe0(void* self, int key, void** val);

extern "C" void sub_1412ced10(Struct_1412ced10_a1* self /* src: GUESS (medium) */, int* keyId /* src: GUESS (low) */, void** payloadPair /* src: GUESS (low) */) {
    void* v[2];
    v[0] = payloadPair[0];
    v[1] = payloadPair[1];
    payloadPair[0] = 0;
    payloadPair[1] = 0;
    sub_1412cdbe0(&self->unk08, *keyId, v);
}

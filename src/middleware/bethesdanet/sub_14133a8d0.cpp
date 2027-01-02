// name: bnet_std::Functional::CopyableCallable::Call_14133a8d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133a8d0: scratch-buffer call chain; forwards sub_141281040(buf,a2) result into sub_14132fc50(a1+8, ...).

namespace {
// Struct_14133a8d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a8d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a8d0_a1) == 0x10, "Struct_14133a8d0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* sub_14132fc50(void* self, void* rec);  // 14132fc50

extern "C" void* sub_14133a8d0(Struct_14133a8d0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return sub_14132fc50(&self->capturedState, callbackParams);
}

// name: bnet_std::Functional::CopyableCallable::Call_1412842c0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412842c0: builds a local record via sub_141281040, then forwards it to sub_14127d790 on (a1+8).

namespace {
// Struct_1412842c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412842c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412842c0_a1) == 0x10, "Struct_1412842c0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BSTitleStorage_OnUserContent(void* self, void* rec);  // 14127d790

extern "C" void* sub_1412842c0(Struct_1412842c0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BSTitleStorage_OnUserContent(&self->capturedState, callbackParams);
}

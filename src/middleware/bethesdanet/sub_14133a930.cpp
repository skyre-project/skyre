// name: bnet_std::Functional::CopyableCallable::Call_14133a930  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a930: stack-scratch helper, forwards (a1+8, sub_141281040(scratch, a2)).

namespace {
// Struct_14133a930_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a930_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a930_a1) == 0x10, "Struct_14133a930_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BSUserContent_OnQueryComplete(void* self, void* rec);  // 141330030

extern "C" void* sub_14133a930(Struct_14133a930_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BSUserContent_OnQueryComplete(&self->capturedState, callbackParams);
}

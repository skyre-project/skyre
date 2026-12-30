// name: bnet_std::Functional::CopyableCallable::Call_1412a2d30  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412a2d30: builds a temp via sub_1412a1070 on the stack, then forwards it to sub_14129fdb0(this+8, ...)

namespace {
// Struct_1412a2d30_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2d30_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412a2d30_a1) == 0x10, "Struct_1412a2d30_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_a1070(void* buf, void* other);  // 1412a1070
extern "C" long long BSPlatform_OnBundlePreview(void* self, void* p);  // 14129fdb0

extern "C" long long sub_1412a2d30(Struct_1412a2d30_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_a1070(paramsStorage, other);
    return BSPlatform_OnBundlePreview(&self->capturedState, callbackParams);
}

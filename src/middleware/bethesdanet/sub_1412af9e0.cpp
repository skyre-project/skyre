// name: bnet_std::Functional::CopyableCallable::Call_1412af9e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412af9e0: local-buffer helper; calls sub_1412ab8f0(buf, a2) then sub_1412a6de0(a1+8, result).

namespace {
// Struct_1412af9e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412af9e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412af9e0_a1) == 0x10, "Struct_1412af9e0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_ab8f0(void* buf, void* other);  // 1412ab8f0
extern "C" void* BSPlatform_OnEntitlementsListed(void* self, void* p);  // 1412a6de0

extern "C" void* sub_1412af9e0(Struct_1412af9e0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_ab8f0(paramsStorage, other);
    return BSPlatform_OnEntitlementsListed(&self->capturedState, callbackParams);
}

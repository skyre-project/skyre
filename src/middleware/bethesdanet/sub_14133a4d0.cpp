// name: bnet_std::Functional::CopyableCallable::Call_14133a4d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133a4d0: builds a 0x458-byte scratch record via sub_141334b20, then calls sub_14132f5d0(this+8, record).

namespace {
// Struct_14133a4d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a4d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a4d0_a1) == 0x10, "Struct_14133a4d0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_34b20(void* buf, void* other);  // 141334b20
extern "C" void* BSPlatform_OnContentIdsListed(void* self, void* p);  // 14132f5d0

extern "C" void* sub_14133a4d0(Struct_14133a4d0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_34b20(paramsStorage, other);
    return BSPlatform_OnContentIdsListed(&self->capturedState, callbackParams);
}

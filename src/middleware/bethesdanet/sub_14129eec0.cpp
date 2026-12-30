// name: bnet_std::Functional::CopyableCallable::Call_14129eec0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129eec0: scratch-buffer helper; returns sub_14129cc20(this+8, sub_14129dfd0(buf, a2))

namespace {
// Struct_14129eec0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129eec0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14129eec0_a1) == 0x10, "Struct_14129eec0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_9dfd0(void* buf, void* other);  // 14129dfd0
extern "C" void* BSPlatform_CategoryList_OnCuratedList(void* self, void* v);  // 14129cc20

extern "C" void* sub_14129eec0(Struct_14129eec0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_9dfd0(buf, other);
    return BSPlatform_CategoryList_OnCuratedList(&self->capturedState, callbackParams);
}

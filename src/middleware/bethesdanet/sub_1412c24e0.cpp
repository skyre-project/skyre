// name: bnet_std::Functional::CopyableCallable::Call_1412c24e0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412c24e0: scratch-buffer wrapper; calls sub_141281040(buf, a2) then sub_1412c18c0(a1+8, result).

namespace {
// Struct_1412c24e0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412c24e0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412c24e0_a1) == 0x10, "Struct_1412c24e0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BNet_OnUserContentDone(void* self, void* p);  // 1412c18c0

extern "C" void* sub_1412c24e0(Struct_1412c24e0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buffer[1112];
    unsigned long long* callbackParams = (unsigned long long*)bnet_CallbackParams_ctor_81040(buffer, other);
    return BSPlatform_BNet_OnUserContentDone(&self->capturedState, callbackParams);
}

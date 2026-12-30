// name: bnet_std::Functional::CopyableCallable::Call_14133a6d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// sub_14133a6d0: scratch-buffer helper; calls sub_141334c20(scratch, a2) then sub_14132f940(a1+8, result).

namespace {
// Struct_14133a6d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a6d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a6d0_a1) == 0x10, "Struct_14133a6d0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_34c20(void* out, void* other);  // 141334c20
extern "C" void* BSPlatform_UserContentCollectionCallback(void* self, void* v);  // 14132f940

extern "C" void* sub_14133a6d0(Struct_14133a6d0_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* v = bnet_CallbackParams_ctor_34c20(buf, other);
    return BSPlatform_UserContentCollectionCallback(&self->capturedState, v);
}

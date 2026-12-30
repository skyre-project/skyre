// name: bnet_std::Functional::CopyableCallable::Call_1412957a0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412957a0: builds a temp via sub_141281140 into a 1112-byte stack buffer, then forwards to sub_1412932f0(a1+8, ...).

namespace {
// Struct_1412957a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412957a0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412957a0_a1) == 0x10, "Struct_1412957a0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81140(void* buf, __int64 other);  // 141281140
extern "C" __int64 BSPlatform_BSBNETFile_OnChunk(void* self, void* p);  // 1412932f0

extern "C" __int64 sub_1412957a0(Struct_1412957a0_a1* self /* src: GUESS (medium) */, __int64 other /* src: GUESS (medium) */) {
    char paramsStorage[1112];
    void* callbackParams = bnet_CallbackParams_ctor_81140(paramsStorage, other);
    return BSPlatform_BSBNETFile_OnChunk(&self->capturedState, callbackParams);
}

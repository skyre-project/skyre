// name: bnet_std::Functional::CopyableCallable::Call_141284260  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141284260: builds a temp via sub_141280f40 into a stack buffer, then calls sub_14127d4b0(this+8, result).

namespace {
// Struct_141284260_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141284260_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141284260_a1) == 0x10, "Struct_141284260_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_80f40(void* buf, void* other);  // 141280f40
extern "C" void* BSPlatform_TitleStorage_DownloadData_DownloadByChunk_7d4b0(void* self, void* p);  // 14127d4b0

extern "C" void* sub_141284260(Struct_141284260_a1* self /* src: GUESS (medium) */, void* other /* src: GUESS (medium) */) {
    char paramsStorage[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_80f40(paramsStorage, other);
    return BSPlatform_TitleStorage_DownloadData_DownloadByChunk_7d4b0(&self->capturedState, callbackParams);
}

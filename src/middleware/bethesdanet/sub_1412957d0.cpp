// name: bnet_std::Functional::CopyableCallable::Call_1412957d0  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412957d0: scratch-buffer call to sub_141281140, then sub_141293420(a1+8, result)

namespace {
// Struct_1412957d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412957d0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412957d0_a1) == 0x10, "Struct_1412957d0_a1 layout");
}
extern "C" void* bnet_CallbackParams_ctor_81140(void* p, long long other);  // 141281140
extern "C" long long MarketplaceStreamRequestCallback(void* p, void* q);  // 141293420

extern "C" long long sub_1412957d0(Struct_1412957d0_a1* self /* src: GUESS (medium) */, long long other /* src: GUESS (medium) */) {
    char buf[0x450];
    void* callbackParams = bnet_CallbackParams_ctor_81140(buf, other);
    return MarketplaceStreamRequestCallback(&self->capturedState, callbackParams);
}

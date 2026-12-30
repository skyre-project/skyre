// name: bnet_std::Functional::CopyableCallable::Call_14133a900  // src: EXE (RTTI: vtable slot 1 of bnet_std::detail::FunctionImpl<>::CopyableCallable<> and 1 more)

namespace {
// Struct_14133a900_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133a900_self {
    unsigned char _pad_0[0x8];
    unsigned char capturedState[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14133a900_self) == 0x10, "Struct_14133a900_self layout");
}
extern "C" void* bnet_CallbackParams_ctor_81040(void* buf, void* other);  // 141281040
extern "C" void* BSPlatform_BSUserContent_ProcessResponseBatch(void* self, void* v);  // 14132fdb0

// Forwards other through a 1112-byte scratch buffer into sub_14132fdb0 on this+8.
extern "C" void* sub_14133a900(Struct_14133a900_self* self, void* other /* src: GUESS (medium) */) {
    char buf[1112];
    void* v = bnet_CallbackParams_ctor_81040(buf, other);
    return BSPlatform_BSUserContent_ProcessResponseBatch(&self->capturedState, v);
}

// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141282a00  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)

namespace {
// Struct_141282a00_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141282a00_self {
    unsigned char _pad_0[0x18];
    unsigned char callbackStorage[0x38];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_141282a00_self) == 0x58, "Struct_141282a00_self layout");
}
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_141282a00(void* holder /* src: GUESS (medium) */, unsigned int flags) {
    Struct_141282a00_self* self = (Struct_141282a00_self*)holder;
    char* unk18 = (char*)&self->callbackStorage;
    void* unk50 = self->callbackImpl;
    if (unk50) {
        (*(void (**)(void*, bool))(*(char**)unk50 + 0x20))(unk50, unk50 != (void*)unk18);
        self->callbackImpl = 0;
    }
    if (flags & 1)
        operator_delete_sized(holder, 0x58);
    return holder;
}

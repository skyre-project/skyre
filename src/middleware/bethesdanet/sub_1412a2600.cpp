// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412a2600  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412a2600: release member at +0x48 via vtbl[+0x20], clear it, conditionally free this (size 0x50); returns this

namespace {
// Struct_1412a2600_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a2600_a1 {
    unsigned char _pad_0[0x10];
    unsigned char callbackStorage[0x38];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 48  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412a2600_a1) == 0x50, "Struct_1412a2600_a1 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a2600(Struct_1412a2600_a1* self, char flags) {
    char* unk10 = (char*)&self->callbackStorage;
    void* unk48 = self->callbackImpl;
    if (unk48) {
        (*(void (**)(void*, bool))(*(char**)unk48 + 0x20))(unk48, (char*)unk48 != unk10);
        self->callbackImpl = 0;
    }
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x50);
    return self;
}

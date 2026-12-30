// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc530  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// locals: src: GUESS (confidence: medium) (named from their use)

namespace {
// Struct_1412bc530_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc530_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callbackStorage[0x38];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* callbackImpl;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bc530_a1) == 0x48, "Struct_1412bc530_a1 layout");
}

namespace {
// Struct_1412bc530_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412bc530_v2 {
    unsigned char _pad_0[0x38];
    void* callbackImpl;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412bc530_v2) == 0x40, "Struct_1412bc530_v2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc530(Struct_1412bc530_a1* self, int flags) {
    Struct_1412bc530_v2* unk08 = (Struct_1412bc530_v2*)&self->callbackStorage;
    void* unk40 = self->callbackImpl;
    char savedFlags = flags;
    if (unk40) {
        bool nz = (void*)unk40 != (void*)unk08;
        (*(void (**)(void*, bool))(*(char**)unk40 + 0x20))(unk40, nz);
        unk08->callbackImpl = 0;
    }
    if (savedFlags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x48);
    return self;
}

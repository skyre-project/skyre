// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412a22e0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412a22e0: release held object at +0x48 (virtual +0x20), clear slot; if (flags&1) free-sized(this,0x50); return this

namespace {
// Struct_1412a22e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a22e0_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x38];          // 10  src: SHAPE (embedded object: address only)
    void* unk48;                        // 48
};
static_assert(sizeof(Struct_1412a22e0_self) == 0x50, "Struct_1412a22e0_self layout");
}

namespace {
// Struct_1412a22e0_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a22e0_v2 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_1412a22e0_v2) == 0x40, "Struct_1412a22e0_v2 layout");
}
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412a22e0(Struct_1412a22e0_self* self, unsigned int flags) {
    Struct_1412a22e0_v2* unk10 = (Struct_1412a22e0_v2*)&self->unk10;
    void* unk48 = self->unk48;
    if (unk48) {
        (*(void (**)(void*, bool))(*(char**)unk48 + 0x20))(unk48, unk48 != (void*)unk10);
        unk10->unk38 = 0;
    }
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x50);
    return self;
}

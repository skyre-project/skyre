// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338130  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)

namespace {
// Struct_141338130_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338130_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141338130_self) == 0x18, "Struct_141338130_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338130(Struct_141338130_self* self, unsigned flags) {
    FreeBlockAndNull((void**)&self->unk10);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x20);
    return self;
}

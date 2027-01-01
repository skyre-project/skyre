// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338940  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// Scalar deleting destructor: member dtor at +0x10, optional free of 0x20-byte object when flags&1, returns this.

namespace {
// Struct_141338940_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338940_self {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141338940_self) == 0x18, "Struct_141338940_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338940(Struct_141338940_self* self, unsigned flags) {
    FreeBlockAndNull((void**)&self->unk10);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x20);
    return self;
}

// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338680  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// scalar deleting destructor: member dtor at +8, optional delete(this, 0x18), returns this

namespace {
// Struct_141338680_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141338680_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141338680_self) == 0x10, "Struct_141338680_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338680(Struct_141338680_self* self, unsigned flags) {
    FreeBlockAndNull((void**)&self->unk08);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}

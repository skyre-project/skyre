// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141337e10  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_141337e10: scalar deleting destructor (member dtor at +8, conditional sized delete 0x18)

namespace {
// Struct_141337e10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141337e10_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141337e10_self) == 0x10, "Struct_141337e10_self layout");
}
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141337e10(Struct_141337e10_self* self, unsigned flags) {
    FreeBlockAndNull((void**)&self->unk08);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x18u);
    return self;
}

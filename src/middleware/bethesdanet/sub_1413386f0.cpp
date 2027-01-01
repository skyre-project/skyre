// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413386f0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1413386f0: scalar deleting destructor (member dtor at +0x10, delete size 0x18 if flags&1), returns this

namespace {
// Struct_1413386f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413386f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413386f0_a1) == 0x18, "Struct_1413386f0_a1 layout");
}
extern "C" void BSFixedString_Release(void);  // 140eb1100
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413386f0(Struct_1413386f0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    ((void (*)(void*))BSFixedString_Release)(&self->unk10);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x18);
    return self;
}

// name: bnet::ConnectTask::`scalar deleting destructor'_1413922c0  // src: GUESS (confidence: low) (scalar deleting destructor (member dtor at +8, optional free of 0x40-byte object, returns this))
// sub_1413922c0: scalar deleting destructor (member dtor at +8, optional free of 0x40-byte object, returns this)

namespace {
// Struct_1413922c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413922c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413922c0_a1) == 0x10, "Struct_1413922c0_a1 layout");
}
extern "C" void sub_141391370(void*);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413922c0(Struct_1413922c0_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    sub_141391370(&self->unk08);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x40);
    return self;
}

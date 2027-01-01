// name: bnet::SocketTask::`scalar deleting destructor'_141392410  // src: GUESS (confidence: low) (scalar deleting destructor (member dtor at +8, optional sized delete of 0x98 bytes))
// sub_141392410: scalar deleting destructor (member dtor at +8, optional sized delete of 0x98 bytes)

namespace {
// Struct_141392410_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141392410_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141392410_a1) == 0x10, "Struct_141392410_a1 layout");
}
extern "C" void sub_141391400(void* p);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392410(Struct_141392410_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    sub_141391400(&self->unk08);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x98);
    return self;
}

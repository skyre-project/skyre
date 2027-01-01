// name: bnet::Operation::`scalar deleting destructor'_14130d840  // src: GUESS (confidence: medium) (destroys the operation part at +0x10 and by the flag frees 0x38 bytes)
// sub_14130d840: scalar deleting destructor (base dtor at +0x10, conditional sized free of 0x38 bytes)

namespace {
// Struct_14130d840_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130d840_a1 {
    unsigned char _pad_0[0x10];
    unsigned char operation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130d840_a1) == 0x18, "Struct_14130d840_a1 layout");
}
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d840(Struct_14130d840_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Operation_dtor_03f90((void**)&self->operation);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x38);
    return self;
}

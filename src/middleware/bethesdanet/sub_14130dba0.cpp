// name: bnet::Operation::`scalar deleting destructor'_14130dba0  // src: GUESS (confidence: medium) (destroys the operation part at +0x10 and by the flag frees 0x38 bytes)
// sub_14130dba0: scalar deleting destructor (dtor of +0x10 subobject, optional free of 0x38-byte object)

namespace {
// Struct_14130dba0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130dba0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char operation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130dba0_a1) == 0x18, "Struct_14130dba0_a1 layout");
}
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130dba0(Struct_14130dba0_a1* self /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (medium) */) {
    bnet_Operation_dtor_03f90((void**)&self->operation);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))&operator_delete_sized)(self, 0x38);
    return self;
}

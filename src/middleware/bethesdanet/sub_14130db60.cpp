// name: bnet::Operation::`scalar deleting destructor'_14130db60  // src: GUESS (confidence: medium) (destroys the operation part at +0x10 and by the flag frees 0x38 bytes)
// sub_14130db60: scalar deleting destructor (member dtor at +0x10, conditional free of 0x38-byte object)

namespace {
// Struct_14130db60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130db60_self {
    unsigned char _pad_0[0x10];
    unsigned char operation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130db60_self) == 0x18, "Struct_14130db60_self layout");
}
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130db60(Struct_14130db60_self* self, unsigned char flags) {
    bnet_Operation_dtor_03f90((void**)&self->operation);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x38);
    return self;
}

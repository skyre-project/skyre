// name: bnet::Operation::`scalar deleting destructor'_14130dac0  // src: GUESS (confidence: medium) (destroys the operation part at +0x10 and by the flag frees 0x38 bytes)

namespace {
// Struct_14130dac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130dac0_self {
    unsigned char _pad_0[0x10];
    unsigned char operation[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14130dac0_self) == 0x18, "Struct_14130dac0_self layout");
}
extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130dac0(Struct_14130dac0_self* self, unsigned flag) {
    bnet_Operation_dtor_03f90((void**)&self->operation);
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x38);
    return self;
}

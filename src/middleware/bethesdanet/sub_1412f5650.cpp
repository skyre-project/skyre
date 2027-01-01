// name: bnet::EventCallback::`scalar deleting destructor'_1412f5650  // src: GUESS (confidence: medium) (scalar deleting destructor (dtor of +8 member, optional sized free of 0x6e0 bytes))
// sub_1412f5650: scalar deleting destructor (dtor of +8 member, optional sized free of 0x6e0 bytes)

namespace {
// Struct_1412f5650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f5650_self {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f5650_self) == 0x10, "Struct_1412f5650_self layout");
}
extern "C" void bnet_Callback_dtor_8b440(void* p);  // 14128b440
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412f5650(Struct_1412f5650_self* self, unsigned flags) {
    bnet_Callback_dtor_8b440(&self->callback);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x6e0);
    return self;
}

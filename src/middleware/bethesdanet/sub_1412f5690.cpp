// name: bnet::EventCallback::`scalar deleting destructor'_1412f5690  // src: GUESS (confidence: medium) (scalar deleting destructor (base dtor at +8, conditional sized delete of 0x6e0 bytes))
// sub_1412f5690: scalar deleting destructor (base dtor at +8, conditional sized delete of 0x6e0 bytes)

namespace {
// Struct_1412f5690_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f5690_a1 {
    unsigned char _pad_0[0x8];
    unsigned char callback[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f5690_a1) == 0x10, "Struct_1412f5690_a1 layout");
}
extern "C" void bnet_Callback_dtor_8b440(void*);  // 14128b440
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412f5690(Struct_1412f5690_a1* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_8b440(&self->callback);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x6e0);
    return self;
}

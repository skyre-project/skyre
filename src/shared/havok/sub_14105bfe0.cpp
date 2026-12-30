// name: StreamTransfer16  // src: GUESS (confidence: low) (forwards fixed 16-byte size to obj vtable slot, accumulates result into obj+0x8 byte counter)
// sub_14105bfe0: forwards a call through obj->fn[+0x10] with size 16, then accumulates the result into obj+0x8.

// Opaque_14105bfe0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bfe0_buffer;

namespace {
// Struct_14105bfe0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bfe0_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bfe0_self) == 0x2A0, "Struct_14105bfe0_self layout");
}

namespace {
// Struct_14105bfe0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bfe0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bfe0_obj) == 0x18, "Struct_14105bfe0_obj layout");
}
extern "C" int sub_14105bfe0(Struct_14105bfe0_self* self /* src: GUESS (medium) */, Opaque_14105bfe0_buffer* buffer /* src: GUESS (low) */) {
    Struct_14105bfe0_obj* obj = (Struct_14105bfe0_obj*)self->inStream;  // src: GUESS (medium)
    int outSize = 0x10;  // src: GUESS (low) in/out size passed by pointer
    int result = (((int (*)(void*, void*, int, int*, int))obj->readFn))(obj, buffer, 0x10, &outSize, 1);  // src: GUESS (medium)
    obj->currentPosition += result;
    return result;
}

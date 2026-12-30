// name: ReadStreamChunk  // src: GUESS (confidence: low) (forwards a 0x10-byte in/out size read to sub-object vtable slot +0x10, accumulates the result into a)
// sub_14105c020: forwards a2 to obj->fn(+0x10) with size 0x10 and out-ptr, then accumulates result into obj+8

// Opaque_14105c020_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105c020_buffer;

namespace {
// Struct_14105c020_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105c020_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105c020_self) == 0x2A0, "Struct_14105c020_self layout");
}

namespace {
// Struct_14105c020_inner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105c020_inner {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105c020_inner) == 0x18, "Struct_14105c020_inner layout");
}
extern "C" int sub_14105c020(Struct_14105c020_self* self /* src: GUESS (medium) */, Opaque_14105c020_buffer* buffer /* src: GUESS (medium) */) {
    Struct_14105c020_inner* inner = (Struct_14105c020_inner*)self->inStream;  // sub-object pointer at +0x298 (src: GUESS (low))
    int size = 0x10;  // in/out size argument, passed by address (src: GUESS (low))
    int result = ((int (*)(void*, void*, int, int*, int))(inner->readFn))(inner, buffer, 0x10, &size, 1);  // src: GUESS (medium)
    inner->currentPosition += result;  // accumulate into sub-object counter at +0x8
    return result;
}

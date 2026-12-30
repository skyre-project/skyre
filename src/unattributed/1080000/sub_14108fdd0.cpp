// name: BSStreamBuffer_TransferChunk  // src: GUESS (confidence: low) (forwards to vtable slot 0x18 with in/out count 0x40, accumulates result into obj+8)
// sub_14108fdd0: forwards a2 to vtable slot 0x18 of *(this+0x2A0) with count 0x40, then adds the result to its +8 counter.

// Opaque_14108fdd0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108fdd0_a2;

namespace {
// Struct_14108fdd0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108fdd0_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108fdd0_self) == 0x2A8, "Struct_14108fdd0_self layout");
}

namespace {
// Struct_14108fdd0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108fdd0_obj {
    unsigned char _pad_0[0x8];
    int processedSize;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunction;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108fdd0_obj) == 0x20, "Struct_14108fdd0_obj layout");
}
extern "C" int sub_14108fdd0(Struct_14108fdd0_self* self, Opaque_14108fdd0_a2* buffer /* src: GUESS (low) */) {
    Struct_14108fdd0_obj* obj = (Struct_14108fdd0_obj*)self->stream;
    int count = 0x40;  // src: GUESS (medium) in/out count passed by pointer, starts at 0x40
    int result = (((int (*)(void*, void*, int, int*, int))obj->transferFunction))(obj, buffer, 0x40, &count, 1);  // src: GUESS (medium)
    obj->processedSize += result;
    return result;
}

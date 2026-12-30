// name: bhkPackedNiTriStripsShape::ForwardSubShapeRequest  // src: GUESS (confidence: low) (forwards a 0x10-byte request to sub-object at +0x2a0 via vtable slot +0x18, accumulates result into )
// sub_14108c7b0: forward a 0x10-byte request via obj->fnptr(+0x18) and accumulate the result into obj->+8

// Opaque_14108c7b0_request: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14108c7b0_request;

namespace {
// Struct_14108c7b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14108c7b0_self {
    unsigned char _pad_0[0x2A0];
    void* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108c7b0_self) == 0x2A8, "Struct_14108c7b0_self layout");
}

namespace {
// Struct_14108c7b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14108c7b0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14108c7b0_obj) == 0x20, "Struct_14108c7b0_obj layout");
}
extern "C" int sub_14108c7b0(Struct_14108c7b0_self* self, Opaque_14108c7b0_request* request /* src: GUESS (low) */) {
    // sub-object at self+0x2a0 has no header yet, so it stays a raw char*
    Struct_14108c7b0_obj* obj = (Struct_14108c7b0_obj*)self->outStream;  // src: GUESS (low)
    int requestSize = 0x10;  // src: GUESS (medium)
    int result = (((int (*)(void*, void*, int, int*, int))obj->writeFn))(obj, request, 0x10, &requestSize, 1);  // src: GUESS (medium)
    obj->currentPosition += result;
    return result;
}

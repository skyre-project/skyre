// name: bhkCompressedMeshShape::ReadBlock  // src: GUESS (confidence: low) (Calls a stream-like vfunc on the object at +0x2a0 with a fixed 16-byte count and adds the result to )
// sub_1410aacf0: calls obj->vfunc[+0x18](obj, a2, 0x10, &v, 1) and accumulates the result into obj+8.

// Opaque_1410aacf0_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410aacf0_input;

namespace {
// Struct_1410aacf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410aacf0_self {
    unsigned char _pad_0[0x2A0];
    void* outStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410aacf0_self) == 0x2A8, "Struct_1410aacf0_self layout");
}

namespace {
// Struct_1410aacf0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410aacf0_obj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410aacf0_obj) == 0x20, "Struct_1410aacf0_obj layout");
}
extern "C" int sub_1410aacf0(Struct_1410aacf0_self* self /* src: GUESS (medium) */, Opaque_1410aacf0_input* input /* src: GUESS (low) */) {
    Struct_1410aacf0_obj* obj = (Struct_1410aacf0_obj*)self->outStream;  // src: GUESS (low) (object pointer stored at +0x2a0, class unknown)
    int size = 0x10;  // src: GUESS (low) (in/out count passed by address)
    int delta = (((int (*)(void*, void*, int, int*, int))obj->writeFn))(obj, input, 0x10, &size, 1);  // src: GUESS (low)
    obj->currentPosition += delta;
    return delta;  // src: GUESS (low)
}

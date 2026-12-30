// name: WriteVector3Array  // src: GUESS (confidence: low) (count*3 four-byte elements passed to a virtual write at sub+0x18; written total accumulated into sub)
// sub_140ef30d0: calls obj->fn@+0x18(obj, a2, a3*12, &4, 1) and adds the result into obj->+8

// Opaque_140ef30d0_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef30d0_data;

namespace {
// Struct_140ef30d0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef30d0_obj {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef30d0_obj) == 0x2A8, "Struct_140ef30d0_obj layout");
}

namespace {
// Struct_140ef30d0_sub: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef30d0_sub {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* transferFunc;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ef30d0_sub) == 0x20, "Struct_140ef30d0_sub layout");
}
extern "C" int sub_140ef30d0(Struct_140ef30d0_obj* obj /* src: GUESS (medium) */, Opaque_140ef30d0_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140ef30d0_sub* sub = (Struct_140ef30d0_sub*)obj->stream;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, unsigned int, int*, int))sub->transferFunc))(
        sub, data, (unsigned)(count * 3) << 2, &elemSize, 1);  // src: GUESS (medium)
    sub->totalBytes += result;
    return result;
}

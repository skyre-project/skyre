// name: ReadHeaderFromStream  // src: GUESS (confidence: low) (fixed 0x30-byte read via stream vtable slot 0x10, accumulates count at stream+8)

// Opaque_14105bfa0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bfa0_buffer;

namespace {
// Struct_14105bfa0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bfa0_owner {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_14105bfa0_owner) == 0x2A0, "Struct_14105bfa0_owner layout");
}

namespace {
// Struct_14105bfa0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105bfa0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bfa0_stream) == 0x18, "Struct_14105bfa0_stream layout");
}
extern "C" int sub_14105bfa0(Struct_14105bfa0_owner* owner /* src: GUESS (low) */, Opaque_14105bfa0_buffer* buffer /* src: GUESS (low) */) {
    Struct_14105bfa0_stream* stream = (Struct_14105bfa0_stream*)owner->stream;  // src: GUESS (low)
    int size = 0x30;  // src: GUESS (low)
    int result = (((int (*)(void*, void*, int, int*, int))stream->readFn))(stream, buffer, 0x30, &size, 1);  // src: GUESS (low)
    stream->position += result;  // running total kept in the stream object
    return result;
}

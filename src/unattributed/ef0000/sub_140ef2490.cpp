// name: ReadUInt16Array  // src: GUESS (confidence: low) (reads count*2 bytes via stream vtable slot 0x18, advances stream offset at +0x8)

namespace {
// Struct_140ef2490_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef2490_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef2490_self) == 0x2A8, "Struct_140ef2490_self layout");
}

namespace {
// Struct_140ef2490_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ef2490_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef2490_stream) == 0x20, "Struct_140ef2490_stream layout");
}
extern "C" long long sub_140ef2490(Struct_140ef2490_self* self /* src: GUESS (medium) */, long long buf /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140ef2490_stream* stream = (Struct_140ef2490_stream*)self->stream;  // src: GUESS (low)
    int sizeInOut = 2;  // src: GUESS (low)
    long long bytesDone = (((long long (*)(void*, long long, unsigned int, int*, int))stream->writeFunc))(stream, buf, 2 * count, &sizeInOut, 1);  // src: GUESS (low)
    stream->position += (int)bytesDone;
    return bytesDone;  // src: GUESS (low)
}

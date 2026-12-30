// name: ReadChunkHeader  // src: GUESS (confidence: low) (reads three 4-byte fields through a stream vtable at self+0x298 and accumulates the byte counts at r)

namespace {
// Struct_1410b58d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b58d0_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b58d0_self) == 0x2A0, "Struct_1410b58d0_self layout");
}

namespace {
// Struct_1410b58d0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b58d0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b58d0_stream) == 0x18, "Struct_1410b58d0_stream layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" int sub_1410b58d0(Struct_1410b58d0_self* self /* src: GUESS (high) */) {
    Struct_1410b58d0_stream* stream = (Struct_1410b58d0_stream*)self->stream;  // src: GUESS (medium) (object at +0x298 with fn ptr at +0x10)
    int size = 4;  // src: GUESS (medium) (in/out byte count passed to reader)
    char buffer[24];  // src: GUESS (low) (scratch buffer, only shape known)
    char firstField;  // src: GUESS (low) (first read target)
    char secondField;  // src: GUESS (low) (second read target)
    typedef int (*Fn)(void*, void*, int, int*, int);
    int readResult1 = ((Fn)(stream->readFunction))(stream, &firstField, 4, &size, 1);  // src: GUESS (medium) (read result)
    size = 4;
    stream->position += readResult1;
    stream = (Struct_1410b58d0_stream*)self->stream;
    int readResult2 = ((Fn)(stream->readFunction))(stream, &secondField, 4, &size, 1);  // src: GUESS (medium) (read result)
    size = 4;
    stream->position += readResult2;
    stream = (Struct_1410b58d0_stream*)self->stream;
    int readResult3 = ((Fn)(stream->readFunction))(stream, buffer, 4, &size, 1);  // src: GUESS (medium) (read result)
    stream->position += readResult3;
    return readResult3;  // src: GUESS (low)
}

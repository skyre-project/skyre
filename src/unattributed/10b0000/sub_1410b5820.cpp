// name: ReadFileHeader  // src: GUESS (confidence: low) (three sequential 4-byte reads from a stream at self+0x298, advancing its position, looks like header)
#include <windows.h>

namespace {
// Struct_1410b5820_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b5820_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b5820_self) == 0x2A0, "Struct_1410b5820_self layout");
}

namespace {
// Struct_1410b5820_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410b5820_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1410b5820_stream) == 0x18, "Struct_1410b5820_stream layout");
}

extern "C" int sub_1410b5820(Struct_1410b5820_self* self /* src: GUESS (medium) */) {
    Struct_1410b5820_stream* stream = (Struct_1410b5820_stream*)self->stream;  // src: GUESS (medium)
    int readSize = 4;  // src: GUESS (medium)  // in/out byte count, reset to 4 before each read
    char buf1[4];  // src: GUESS (medium)
    int bytesRead1 = (((int (*)(void*, void*, unsigned int, int*, int))stream->readFunction))(stream, buf1, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream->position += bytesRead1;
    Struct_1410b5820_stream* stream2 = (Struct_1410b5820_stream*)self->stream;  // src: GUESS (medium)  // re-read the stream pointer from self before each read
    char buf2[4];  // src: GUESS (medium)
    int bytesRead2 = (((int (*)(void*, void*, unsigned int, int*, int))stream2->readFunction))(stream2, buf2, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream2->position += bytesRead2;
    Struct_1410b5820_stream* stream3 = (Struct_1410b5820_stream*)self->stream;  // src: GUESS (medium)
    char buf3[24];  // src: GUESS (medium)  // larger third buffer, but only 4 bytes are requested
    int bytesRead3 = (((int (*)(void*, void*, unsigned int, int*, int))stream3->readFunction))(stream3, buf3, 4, &readSize, 1);  // src: GUESS (medium)
    stream3->position += bytesRead3;
    return bytesRead3;  // src: GUESS (low)
}

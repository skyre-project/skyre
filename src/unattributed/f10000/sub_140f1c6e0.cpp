// name: ReadFourByteFieldRecord  // src: GUESS (confidence: low) (reads via stream vtable slot +0x10 at ctx+0x298, tracks position at +8, fills mixed byte and dword f)
#include <windows.h>

namespace {
// Struct_140f1c6e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1c6e0_ctx {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f1c6e0_ctx) == 0x2A0, "Struct_140f1c6e0_ctx layout");
}

namespace {
// Struct_140f1c6e0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f1c6e0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f1c6e0_stream) == 0x18, "Struct_140f1c6e0_stream layout");
}
// Reads a 4-byte-fields record from a stream object stored at ctx+0x298 into out.
extern "C" int sub_140f1c6e0(char* out /* src: GUESS (medium) */, Struct_140f1c6e0_ctx* ctx /* src: GUESS (medium) */) {
    char byteBuf;  // src: GUESS (medium) scratch byte read from the stream
    int readSize;  // src: GUESS (medium) size argument passed by pointer to the read call
    Struct_140f1c6e0_stream* stream = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium) stream object at ctx+0x298
    readSize = 4;
    int bytesRead1 = (((int (*)(void*, void*, int, int*, int))stream->readFunc))(stream, &byteBuf, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream->position += bytesRead1;
    out[1] = byteBuf;
    // The stream is re-read from ctx before each read, matching the original access pattern.
    Struct_140f1c6e0_stream* stream2 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead2 = (((int (*)(void*, void*, int, int*, int))stream2->readFunc))(stream2, &byteBuf, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream2->position += bytesRead2;
    out[2] = byteBuf;
    Struct_140f1c6e0_stream* stream3 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead3 = (((int (*)(void*, void*, int, int*, int))stream3->readFunc))(stream3, out + 4, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream3->position += bytesRead3;
    Struct_140f1c6e0_stream* stream4 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead4 = (((int (*)(void*, void*, int, int*, int))stream4->readFunc))(stream4, &byteBuf, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream4->position += bytesRead4;
    out[3] = byteBuf;
    Struct_140f1c6e0_stream* stream5 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead5 = (((int (*)(void*, void*, int, int*, int))stream5->readFunc))(stream5, &byteBuf, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 4;
    stream5->position += bytesRead5;
    Struct_140f1c6e0_stream* stream6 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead6 = (((int (*)(void*, void*, int, int*, int))stream6->readFunc))(stream6, out + 8, 4, &readSize, 1);  // src: GUESS (medium)
    readSize = 1;
    stream6->position += bytesRead6;
    Struct_140f1c6e0_stream* stream7 = (Struct_140f1c6e0_stream*)ctx->stream;  // src: GUESS (medium)
    int bytesRead7 = (((int (*)(void*, void*, int, int*, int))stream7->readFunc))(stream7, out, 1, &readSize, 1);  // src: GUESS (medium)
    stream7->position += bytesRead7;
    return bytesRead7;  // src: GUESS (low)
}

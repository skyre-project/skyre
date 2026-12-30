// name: NiControllerSequence::ReadStreamDword  // src: GUESS (confidence: low) (reads a dword via a function pointer on the stream at +0x298, accumulates the byte count, stores to )
// sub_140f5aee0: read a dword via the function pointer at *(a1+0x298)+0x10, accumulate its count into +8, store the result to *a2.

namespace {
// Struct_140f5aee0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f5aee0_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f5aee0_self) == 0x2A0, "Struct_140f5aee0_self layout");
}

namespace {
// Struct_140f5aee0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f5aee0_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f5aee0_stream) == 0x18, "Struct_140f5aee0_stream layout");
}
extern "C" unsigned int sub_140f5aee0(Struct_140f5aee0_self* self /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f5aee0_stream* stream = (Struct_140f5aee0_stream*)self->stream;  // src: GUESS (medium) stream object held at +0x298
    int size = 4;  // src: GUESS (medium) in/out byte count for the read
    unsigned int readValue;  // src: GUESS (medium) value filled by the read callback
    stream->position += (((int (*)(void*, unsigned int*, int, int*, int))stream->readFn))(stream, &readValue, 4, &size, 1);
    unsigned int result = readValue;  // src: GUESS (medium)
    *outValue = result;
    return result;
}

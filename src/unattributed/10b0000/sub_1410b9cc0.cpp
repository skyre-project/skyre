// name: ReadFixedBlock64  // src: GUESS (confidence: low) (reads fixed 0x40 bytes via stream vtable slot 0x10, accumulates byte count at stream+0x8)

namespace {
struct Struct_1410b9cc0_stream;
}

// Opaque_1410b9cc0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410b9cc0_buffer;

namespace {
// Struct_1410b9cc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9cc0_self {
    unsigned char _pad_0[0x298];
    Struct_1410b9cc0_stream* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b9cc0_self) == 0x2A0, "Struct_1410b9cc0_self layout");
}

namespace {
// Struct_1410b9cc0_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410b9cc0_stream {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1410b9cc0_stream) == 0x18, "Struct_1410b9cc0_stream layout");
}
extern "C" int sub_1410b9cc0(Struct_1410b9cc0_self* self /* src: GUESS (medium) */, Opaque_1410b9cc0_buffer* buffer /* src: GUESS (low) */) {
    Struct_1410b9cc0_stream* stream = self->stream;  // src: GUESS (low)
    int size = 0x40;  // src: GUESS (medium)  in/out length, passed by pointer
    int transferred = ((int (*)(char*, void*, unsigned int, int*, int))stream->readFunc)((char*)stream, buffer, 0x40, &size, 1);  // src: GUESS (low)
    stream->totalBytes += transferred;  // running total of bytes moved
    return transferred;  // src: GUESS (low)
}

// name: NiStream::ReadUInt32  // src: GUESS (confidence: low) (reads fixed 4 bytes via stream vtable slot 0x18 and accumulates a byte total)
#include <windows.h>

// Opaque_140ee3170_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ee3170_buffer;

namespace {
// Struct_140ee3170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ee3170_self {
    unsigned char _pad_0[0x2A0];
    void* stream;  // 2A0  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee3170_self) == 0x2A8, "Struct_140ee3170_self layout");
}

namespace {
// Struct_140ee3170_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ee3170_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFn;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140ee3170_stream) == 0x20, "Struct_140ee3170_stream layout");
}

extern "C" int sub_140ee3170(Struct_140ee3170_self* self /* src: GUESS (high) */, Opaque_140ee3170_buffer* buffer /* src: GUESS (low) */) {
    Struct_140ee3170_stream* stream = (Struct_140ee3170_stream*)self->stream;  // src: GUESS (low)
    int size = 4;  // src: GUESS (low)
    int bytesRead = ((int (*)(void*, void*, int, int*, int))stream->writeFn)(stream, buffer, 4, &size, 1);  // src: GUESS (medium)
    stream->position += bytesRead;  // running byte total on the stream
    return bytesRead;  // src: GUESS (low)
}

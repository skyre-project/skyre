// name: ReadUInt16Array  // src: GUESS (confidence: low) (doubles count to byte size, passes element size 2 by pointer, forwards to a virtual stream slot, acc)
// sub_140ef2450: calls obj->fn(obj, a2, 2*a3, &two, 1) where obj=*(a1+0x298), then obj->counter += result.

namespace {
// Struct_140ef2450_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef2450_stream {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef2450_stream) == 0x18, "Struct_140ef2450_stream layout");
}

// Opaque_140ef2450_input: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ef2450_input;

namespace {
// Struct_140ef2450_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ef2450_self {
    unsigned char _pad_0[0x298];
    void* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ef2450_self) == 0x2A0, "Struct_140ef2450_self layout");
}
extern "C" int sub_140ef2450(Struct_140ef2450_self* self /* src: GUESS (medium) */, Opaque_140ef2450_input* input /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    Struct_140ef2450_stream* stream = (Struct_140ef2450_stream*)self->stream;  // src: GUESS (medium) (sub-object at 0x298 that receives the read)
    int elementSize = 2;  // src: GUESS (medium) (value passed by pointer to callee)
    int bytesRead = (((int (*)(char*, void*, unsigned int, int*, int))stream->readFunc))((char*)stream, input, count + count, &elementSize, 1);  // src: GUESS (low)
    stream->position += bytesRead;
    return bytesRead;  // src: GUESS (low)
}

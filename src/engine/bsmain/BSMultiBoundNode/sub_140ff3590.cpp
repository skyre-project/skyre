// name: BSMultiBoundNode::ReadUInt32  // src: GUESS (confidence: medium) (reads 4 bytes via stream read callback at stream+0x10 into outValue; name is a guess)

namespace {
struct Struct_140ff3590_stream;
}

namespace {
// Struct_140ff3590_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff3590_self {
    unsigned char _pad_0[0x298];
    Struct_140ff3590_stream* stream;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140ff3590_self) == 0x2A0, "Struct_140ff3590_self layout");
}

namespace {
// Struct_140ff3590_stream: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ff3590_stream {
    unsigned char _pad_0[0x8];
    int _absoluteCurrentPos;  // 08  src: GUESS (low) (field of NiBinaryStream)
    unsigned char _pad_C[0x4];
    void* _readFn;  // 10  src: GUESS (low) (field of NiBinaryStream)
};
static_assert(sizeof(Struct_140ff3590_stream) == 0x18, "Struct_140ff3590_stream layout");
}
extern "C" unsigned int sub_140ff3590(Struct_140ff3590_self* self /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140ff3590_stream* stream = self->stream;  // src: GUESS (low)
    int readSize = 4;  // src: GUESS (medium)
    unsigned int readValue;  // src: GUESS (medium)
    // Read callback at stream+0x10 returns a count that is accumulated into stream+8.
    stream->_absoluteCurrentPos += ((int (*)(char*, unsigned int*, unsigned int, int*, int))(stream->_readFn))((char*)stream, &readValue, 4, &readSize, 1);
    unsigned int result = readValue;  // src: GUESS (medium)
    *outValue = result;
    return result;
}

// name: ReadUInt32FromStream  // src: GUESS (confidence: medium) (reads 4 bytes via a stream-read function pointer at reader+0x10, stores result in outValue)

namespace {
struct Struct_140f25f40_reader;
}

namespace {
// Struct_140f25f40_reader: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f25f40_reader {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f25f40_reader) == 0x18, "Struct_140f25f40_reader layout");
}

namespace {
// Struct_140f25f40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f25f40_self {
    unsigned char _pad_0[0x298];
    Struct_140f25f40_reader* reader;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f25f40_self) == 0x2A0, "Struct_140f25f40_self layout");
}
extern "C" unsigned int sub_140f25f40(Struct_140f25f40_self* self /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f25f40_reader* reader = self->reader;  // src: GUESS (medium)
    int bufSize = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    // read callback also adds its result to the counter at reader+8
    reader->position += ((int (*)(char*, unsigned int*, unsigned int, int*, int))(reader->readFn))((char*)reader, &value, 4u, &bufSize, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}

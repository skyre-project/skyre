// name: ReadUInt32FromStream  // src: GUESS (confidence: low) (reads 4 bytes via stream vtable-like call at reader+0x10, stores to outValue, returns it)

namespace {
// Struct_140f610e0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f610e0_self {
    unsigned char _pad_0[0x298];
    void* reader;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140f610e0_self) == 0x2A0, "Struct_140f610e0_self layout");
}

namespace {
// Struct_140f610e0_reader: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f610e0_reader {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f610e0_reader) == 0x18, "Struct_140f610e0_reader layout");
}
extern "C" unsigned int sub_140f610e0(Struct_140f610e0_self* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140f610e0_reader* reader = (Struct_140f610e0_reader*)self->reader;  // src: GUESS (low)
    int size = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    // reader's read callback fills value with 4 bytes; its return adds to the byte counter at +8
    reader->position += ((int (*)(void*, unsigned int*, unsigned int, int*, int))(reader->readFn))(reader, &value, 4, &size, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}

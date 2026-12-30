// name: ReadUInt32  // src: GUESS (confidence: medium) (reads one 4-byte value via a stream vtable read call, stores it to outValue, returns it)

namespace {
// Struct_140fb45c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb45c0_self {
    unsigned char _pad_0[0x298];
    void* subObject;  // 298  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb45c0_self) == 0x2A0, "Struct_140fb45c0_self layout");
}

namespace {
// Struct_140fb45c0_subObject: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fb45c0_subObject {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb45c0_subObject) == 0x18, "Struct_140fb45c0_subObject layout");
}
extern "C" unsigned int sub_140fb45c0(Struct_140fb45c0_self* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    Struct_140fb45c0_subObject* subObject = (Struct_140fb45c0_subObject*)self->subObject;  // src: GUESS (low)
    int bufferSize = 4;  // src: GUESS (low)
    unsigned int readValue;  // src: GUESS (low)
    unsigned int returned;  // src: GUESS (low)
    // Read call through the sub-object's vtable; the byte count is passed in bufferSize and the count read is added to the counter at +8.
    subObject->position += ((int (*)(void*, unsigned int*, unsigned int, int*, int))(subObject->readFunc))(subObject, &readValue, 4, &bufferSize, 1);
    returned = readValue;
    *outValue = readValue;
    return returned;  // src: GUESS (low)
}

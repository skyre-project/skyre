// name: NiIntegersExtraData::ReadIntegerArray  // src: GUESS (confidence: low) (forwards count*4 bytes to a stream-like subobject's virtual slot; direction and element type inferre)
// sub_140f12a70: forwards 4*count to obj->+0x298 vfn slot at +0x10, accumulates result into +8

namespace {
// Struct_140f12a70_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f12a70_subObj {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140f12a70_subObj) == 0x18, "Struct_140f12a70_subObj layout");
}

namespace {
// Struct_140f12a70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f12a70_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f12a70_self) == 0x2A0, "Struct_140f12a70_self layout");
}

// Opaque_140f12a70_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f12a70_buffer;
extern "C" int sub_140f12a70(Struct_140f12a70_self* self /* src: GUESS (low) */, Opaque_140f12a70_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    Struct_140f12a70_subObj* subObj = (Struct_140f12a70_subObj*)self->inStream;  // src: GUESS (medium)
    int elemSize = 4;  // src: GUESS (medium)
    int result = (((int (*)(char*, void*, unsigned int, int*, int))subObj->readFn))((char*)subObj, buffer, (unsigned)count * 4u, &elemSize, 1);  // src: GUESS (medium)
    subObj->currentPosition += result;
    return result;
}

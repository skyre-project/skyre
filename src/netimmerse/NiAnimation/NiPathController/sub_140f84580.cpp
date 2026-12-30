// name: ReadUnsignedInt  // src: GUESS (confidence: low) (calls callback at +0x10 with 4-byte element size, advances counter at +8, stores result to outValue)

namespace {
// Struct_140f84580_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f84580_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f84580_self) == 0x18, "Struct_140f84580_self layout");
}
extern "C" unsigned int sub_140f84580(Struct_140f84580_self* self /* src: GUESS (low) */, unsigned int* outValue /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (low)
    unsigned int value;  // src: GUESS (medium)
    // Callback at +0x10 reads a 4-byte value; the counter at +8 is advanced by its return.
    self->position += (((int (*)(void*, unsigned int*, int, int*, int))self->readFn))(self, &value, 4, &elemSize, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}

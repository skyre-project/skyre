// name: ReadElementsAndAccumulate  // src: GUESS (confidence: low) (calls vtable slot +0x10 with byte count 4*count, adds the result to self+8)

namespace {
// Struct_14050c950_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050c950_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* callback;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14050c950_self) == 0x18, "Struct_14050c950_self layout");
}
extern "C" int sub_14050c950(Struct_14050c950_self* self /* src: GUESS (high) */, long long buffer /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) passed by pointer as the element size, 4 bytes
    int result = (((int (*)(char*, long long, int, int*, int))self->callback))((char*)self, buffer, 4 * count, &elemSize, 1);  // src: GUESS (low)
    self->totalBytes += result;  // running total kept at self+8
    return result;
}

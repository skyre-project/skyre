// name: ReadDwordArray  // src: GUESS (confidence: low) (calls a function pointer at self+0x10 with 4*count bytes, accumulates the result into self+8)
// sub_14050c990: calls self->fn(self, a2, 4*a3, &4, 1) and adds the result into self->+8

// Opaque_14050c990_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14050c990_buffer;

namespace {
// Struct_14050c990_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050c990_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14050c990_self) == 0x18, "Struct_14050c990_self layout");
}
extern "C" int sub_14050c990(Struct_14050c990_self* self, Opaque_14050c990_buffer* buffer /* src: GUESS (low) */, unsigned count /* src: GUESS (low) */) {
    int elemSize = 4;  // src: GUESS (medium) element size passed by pointer
    int readResult = (((int (*)(void*, void*, unsigned int, int*, int))self->readFunc))(self, buffer, 4 * count, &elemSize, 1);  // src: GUESS (low) return of the callee
    self->totalBytes += readResult;  // running total kept at +8
    return readResult;  // src: GUESS (low)
}

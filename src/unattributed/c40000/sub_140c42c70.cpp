// name: ReadUInt32Array  // src: GUESS (confidence: low) (Reads count*4 bytes via vtable slot +0x18, passes element size 4, accumulates the byte result into s)

// Opaque_140c42c70_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42c70_buffer;

namespace {
// Struct_140c42c70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42c70_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42c70_self) == 0x20, "Struct_140c42c70_self layout");
}
extern "C" int sub_140c42c70(Struct_140c42c70_self* self /* src: GUESS (medium) */, Opaque_140c42c70_buffer* buffer /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int elemSize = 4;  // src: GUESS (low) passed by pointer as the element size
    int result = (((int (*)(void*, void*, unsigned int, int*, int))self->writeFunc))(self, buffer, 4u * count, &elemSize, 1);  // src: GUESS (medium) byte count from count * 4
    self->position += result;  // running total kept at self+0x8
    return result;
}

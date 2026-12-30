// name: ProcessDWordArray  // src: GUESS (confidence: low) (forwards 4*count bytes via vtable slot +0x18 with 4-byte element size, accumulates into +8)
// sub_140199b40: calls obj->fn(obj, a2, 4*n, &v(=4), 1) and accumulates the result into obj->+8.

// Opaque_140199b40_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140199b40_buffer;

namespace {
// Struct_140199b40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140199b40_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140199b40_self) == 0x20, "Struct_140199b40_self layout");
}
extern "C" int sub_140199b40(Struct_140199b40_self* self, Opaque_140199b40_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) passed by pointer as the element size
    int written = (((int (*)(void*, void*, int, int*, int))self->writeFunc))(self, buffer, 4 * count, &elemSize, 1);  // src: GUESS (medium) return value is a byte or element count
    self->totalBytes += written;
    return written;  // src: GUESS (low)
}

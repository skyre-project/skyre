// name: WriteDwordArray  // src: GUESS (confidence: low) (forwards count*4 bytes via vtable slot +0x10, accumulates returned byte count into self+8)
// Vtable slot +0x10 does the write; its return value is added to the running total at self+8.

// Opaque_141092400_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092400_data;

namespace {
// Struct_141092400_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092400_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141092400_self) == 0x18, "Struct_141092400_self layout");
}
extern "C" int sub_141092400(Struct_141092400_self* self, Opaque_141092400_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int elemSize = 4;  // src: GUESS (medium) passed by pointer as the element size, bytes = count * 4
    int added = ((int (*)(char*, void*, int, int*, int))(self->readFunc))((char*)self, data, count * 4, &elemSize, 1);  // src: GUESS (medium)
    self->totalBytes += added;
    return added;  // src: GUESS (low)
}

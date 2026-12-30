// name: WriteVector4Array  // src: GUESS (confidence: low) (count shifted by 4 16-byte elements, calls callback at +0x10, accumulates result into +8)
// sub_14105bd40: this->+0x10 callback(this, a2, a3*16, &0x10, 1); this->+8 += result

// Opaque_14105bd40_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bd40_data;

namespace {
// Struct_14105bd40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bd40_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bd40_self) == 0x18, "Struct_14105bd40_self layout");
}
extern "C" int sub_14105bd40(Struct_14105bd40_self* self, Opaque_14105bd40_data* data /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int elemSize = 0x10;  // src: GUESS (low) element size passed by pointer to the callback
    int written = (((int (*)(char*, void*, unsigned int, int*, int))self->readFn))((char*)self, data, count << 4, &elemSize, 1);  // src: GUESS (medium) callback return value
    self->position += written;
    return written;  // src: GUESS (low)
}

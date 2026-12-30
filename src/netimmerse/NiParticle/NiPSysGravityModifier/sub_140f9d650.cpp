// name: ReadUInt32  // src: GUESS (confidence: low) (calls the read callback at this+0x10 for 4 bytes, adds the count to this+8, stores the result to *ou)
// Calls the function pointer at this+0x10 with (this, &v, 4, &initial4, 1), accumulates the result into this+8, stores v to *out and returns it.

namespace {
// Struct_140f9d650_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9d650_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9d650_self) == 0x18, "Struct_140f9d650_self layout");
}
extern "C" unsigned int sub_140f9d650(Struct_140f9d650_self* self /* src: GUESS (medium) */, unsigned int* out /* src: GUESS (high) */) {
    int initial4 = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    self->position += (((int (*)(char*, unsigned int*, int, int*, int))self->readFn))((char*)self, &value, 4, &initial4, 1);
    *out = value;
    return value;  // src: GUESS (low)
}

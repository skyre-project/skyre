// name: ReadUInt32  // src: GUESS (confidence: low) (calls the function pointer at self+0x10 with a 4-byte buffer, accumulates the return into self+8, an)
// sub_140fb4510: calls obj->fn(obj, &out, 4, &cnt(4), 1), accumulates return into obj->+8, stores out via a2.

namespace {
// Struct_140fb4510_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fb4510_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140fb4510_self) == 0x18, "Struct_140fb4510_self layout");
}
extern "C" unsigned int sub_140fb4510(Struct_140fb4510_self* self /* src: GUESS (medium) */, unsigned int* outPtr /* src: GUESS (medium) */) {
    int count = 4;  // src: GUESS (medium)
    unsigned int out;  // src: GUESS (medium)
    self->position += (((int (*)(char*, unsigned int*, unsigned int, int*, int))self->readFunc))((char*)self, &out, 4, &count, 1);
    unsigned int value = out;  // src: GUESS (medium)
    *outPtr = out;
    return value;  // src: GUESS (low)
}

// name: ReadDWordArray  // src: GUESS (confidence: low) (calls a function pointer at +0x10 with 4*count bytes, accumulates the result into +8, folder is misf)
// sub_140f8ad70: calls this->fn[+0x10](this, a2, 4*a3, &4, 1), accumulates result into this->+8, returns it.
// self stays void*: +0x10 is a function pointer here, while BSAnimNotes::noteA sits at +0x10.

// Opaque_140f8ad70_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f8ad70_buffer;

namespace {
// Struct_140f8ad70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f8ad70_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFunction;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ad70_self) == 0x18, "Struct_140f8ad70_self layout");
}
extern "C" int sub_140f8ad70(Struct_140f8ad70_self* self, Opaque_140f8ad70_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int outSize = 4;  // src: GUESS (medium) -- in/out byte size passed by pointer
    int result = (((int (*)(void*, void*, unsigned int, int*, int))self->readFunction))(self, buffer, 4 * count, &outSize, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}

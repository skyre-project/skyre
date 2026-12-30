// name: ReadUInt32FromStream  // src: GUESS (confidence: low) (reads a 4-byte value through a function pointer at self+0x10, accumulates the byte count into self+0)

namespace {
// Struct_140f25ef0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f25ef0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f25ef0_self) == 0x18, "Struct_140f25ef0_self layout");
}
extern "C" unsigned int sub_140f25ef0(Struct_140f25ef0_self* self /* src: GUESS (medium) */, unsigned int* outValue /* src: GUESS (medium) */) {
    typedef int (*Fn)(void*, unsigned int*, unsigned int, int*, int);
    int bufferSize = 4;  // src: GUESS (low) in/out size passed by pointer
    unsigned int value;  // src: GUESS (medium) result read back through outValue
    self->position += ((Fn)(self->readFn))(self, &value, 4u, &bufferSize, 1);
    *outValue = value;
    return value;  // src: GUESS (low)
}

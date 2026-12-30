// name: Havok_TransferVector4Block  // src: GUESS (confidence: low) (virtual call at +0x10 with count<<4 bytes and a 16-byte stride; accumulates the result into self+8)

// Opaque_14105bd70_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14105bd70_data;

namespace {
// Struct_14105bd70_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105bd70_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105bd70_self) == 0x18, "Struct_14105bd70_self layout");
}
extern "C" int sub_14105bd70(Struct_14105bd70_self* self /* src: GUESS (medium) */, Opaque_14105bd70_data* data /* src: GUESS (low) */, unsigned int count /* src: GUESS (medium) */) {
    int stride = 0x10;  // src: GUESS (low) element size passed by pointer
    int result = (((int (*)(void*, void*, unsigned int, int*, int))self->readFn))(self, data, count << 4, &stride, 1);  // src: GUESS (medium)
    self->position += result;
    return result;
}

#include <stddef.h>

namespace {
// Struct_140c42c30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42c30_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42c30_self) == 0x20, "Struct_140c42c30_self layout");
}
// name: ReadInt32Array  // src: GUESS (confidence: low) (forwards count*4 bytes to vtable slot +0x18, accumulates the returned byte count into this+8)
// sub_140c42c30: this->+8 += vtbl[+0x18](this, a2, 4*a3, &4, 1)
extern "C" int sub_140c42c30(Struct_140c42c30_self* self, ptrdiff_t offset /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int elementSize = 4;  // src: GUESS (medium) passed as 4 * count, byte size of each element
    int written = (((int (*)(void*, long long, unsigned int, int*, int))self->writeFunc))(  // src: GUESS (low)
        self, offset, 4 * count, &elementSize, 1);
    self->position += written;
    return written;  // src: GUESS (low)
}

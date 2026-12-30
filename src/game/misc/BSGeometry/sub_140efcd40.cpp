// name: BSGeometry_TransferQwordBlock  // src: GUESS (confidence: low) (calls virtual slot +0x18 with count*8 bytes and an element size, then accumulates the result into a )
#include "skd_ints.h"
// sub_140efcd40: calls this->fn[+0x18](this, a2, 8*a3, &8, 1) and adds the result into this->+8 (dword).

// Opaque_140efcd40_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140efcd40_buffer;

namespace {
// Struct_140efcd40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140efcd40_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    void* writeFunction;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140efcd40_self) == 0x20, "Struct_140efcd40_self layout");
}
extern "C" long long sub_140efcd40(Struct_140efcd40_self* self, Opaque_140efcd40_buffer* buffer /* src: GUESS (low) */, unsigned int count /* src: GUESS (low) */) {
    int elemSize = 8;  // src: GUESS (medium) in/out size passed by pointer to the callee
    s64 transferred = (((long long (*)(void*, void*, unsigned int, int*, int))self->writeFunction))(self, buffer, count * 8u, &elemSize, 1);  // src: GUESS (low) byte count returned by the transfer call [retyped transferred -> s64: GUESS (confidence: low), read off the code]
    self->position += (int)transferred;
    return transferred;  // src: GUESS (low)
}

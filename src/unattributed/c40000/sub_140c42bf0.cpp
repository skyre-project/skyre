// name: WriteUInt32Array  // src: GUESS (confidence: low) (forwards count*4 bytes via vtable-like fn ptr at +0x10, accumulates bytes-written into +0x8)
// sub_140c42bf0: call fn ptr at [this+0x10](this, a2, 4*a3, &4, 1); this->+8 += result; return result
#include <windows.h>

// Opaque_140c42bf0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c42bf0_buffer;

namespace {
// Struct_140c42bf0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c42bf0_self {
    unsigned char _pad_0[0x8];
    int position;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* readFunc;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140c42bf0_self) == 0x18, "Struct_140c42bf0_self layout");
}
extern "C" int sub_140c42bf0(Struct_140c42bf0_self* self, Opaque_140c42bf0_buffer* buffer /* src: GUESS (low) */, int count /* src: GUESS (low) */) {
    int elemSize = 4;  // src: GUESS (medium) 4-byte element size passed by pointer
    int written = ((int (*)(void*, void*, int, int*, int))(self->readFunc))(self, buffer, 4 * count, &elemSize, 1);  // src: GUESS (medium) call result
    self->position += written;
    return written;  // src: GUESS (low)
}

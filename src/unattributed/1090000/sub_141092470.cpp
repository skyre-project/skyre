// name: WriteDwordArray  // src: GUESS (confidence: low) (virtual slot +0x18 called with 4*count bytes; written total accumulated into self+8)
#include <windows.h>

// Opaque_141092470_data: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141092470_data;

namespace {
// Struct_141092470_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141092470_self {
    unsigned char _pad_0[0x8];
    int totalBytes;  // 08  src: GUESS (low)
    unsigned char _pad_C[0xC];
    void* writeFunc;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_141092470_self) == 0x20, "Struct_141092470_self layout");
}

// Vtable-dispatched count call (slot +0x18, element size 4 * a3); accumulates the result into self->+8.
extern "C" int sub_141092470(Struct_141092470_self* self, Opaque_141092470_data* data /* src: GUESS (low) */, int count /* src: GUESS (medium) */) {
    int inOutCount = 4;  // in/out count passed by pointer; callee may overwrite it (src: GUESS (low))
    int written = (((int (*)(void*, void*, unsigned int, int*, int))self->writeFunc))(self, data, 4 * count, &inOutCount, 1);  // src: GUESS (medium)
    self->totalBytes += written;
    return written;  // src: GUESS (low)
}

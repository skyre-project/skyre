// name: ReadUInt32FromSubStream  // src: GUESS (confidence: medium) (reads 4 bytes via inner stream callback at +0x10, advances position at +8, stores result in out)
#include "skd_ints.h"

namespace {
// Struct_14105ba30_inner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105ba30_inner {
    unsigned char _pad_0[0x8];
    int currentPosition;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* readFn;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ba30_inner) == 0x18, "Struct_14105ba30_inner layout");
}

namespace {
// Struct_14105ba30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105ba30_self {
    unsigned char _pad_0[0x298];
    void* inStream;  // 298  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105ba30_self) == 0x2A0, "Struct_14105ba30_self layout");
}
extern "C" unsigned long long sub_14105ba30(Struct_14105ba30_self* self /* src: GUESS (low) */, u64* out /* src: GUESS (medium) */) {
    // Inner object at +0x298 supplies the read callback at +0x10.
    Struct_14105ba30_inner* inner = (Struct_14105ba30_inner*)self->inStream;  // src: GUESS (low)
    int count = 4;  // src: GUESS (medium)
    unsigned int value;  // src: GUESS (medium)
    inner->currentPosition += (((int (*)(char*, unsigned int*, int, int*, int))inner->readFn))((char*)inner, &value, 4, &count, 1);
    u64 result = value;  // src: GUESS (medium)
    *out = value;
    return result;
}

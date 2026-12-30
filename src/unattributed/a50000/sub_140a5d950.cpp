// name: BSTArrayBase_EraseIterator  // src: GUESS (confidence: medium) (shifts trailing 8-byte elements via memmove wrapper, decrements count at +0x18, returns iterator to )
#include "skd_ints.h"

namespace {
// Struct_140a5d950_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5d950_out {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a5d950_out) == 0x8, "Struct_140a5d950_out layout");
}
// sub_140a5d950: compute element pointer from *a3 relative to self->base (+0x8), adjusting count at +0x18.

// Opaque_140a5d950_base: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a5d950_base;

namespace {
// Struct_140a5d950_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a5d950_self {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    int count;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140a5d950_self) == 0x20, "Struct_140a5d950_self layout");
}
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980

extern "C" void* sub_140a5d950(Struct_140a5d950_self* self /* src: GUESS (medium) */, Struct_140a5d950_out* out /* src: GUESS (medium) */, u64* ptr /* src: GUESS (medium) */) {
    Opaque_140a5d950_base* base = (Opaque_140a5d950_base*)self->entries;  // src: GUESS (medium)
    int count = self->count;  // src: GUESS (medium)
    long long index = (long long)(*ptr - (unsigned long long)base) >> 3;  // src: GUESS (medium)
    if (count == 1) {
        if (base) {
            self->count = 0;
            count = 0;
        }
    } else {
        BSTArrayBase_MoveItems(&self->count, base, index, (int)index + 1, count - (int)index - 1, 8);
        (self->count)--;
        count = self->count;
    }
    if (count)
        out->position = (char*)self->entries + 8 * (unsigned int)index;
    else
        out->position = 0;
    return out;  // src: GUESS (low)
}

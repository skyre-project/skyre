// name: ReadSubobjectByteFlag  // src: GUESS (confidence: low) (loads pointer at +0x8, returns byte at +0x315 or 0 if null; owner class unknown)
// sub_14071fe80: reads byte at +0x315 from pointer at +0x8 if non-null
#include <stdint.h>

namespace {
// Struct_14071fe80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14071fe80_a1 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_14071fe80_a1) == 0x10, "Struct_14071fe80_a1 layout");
}

extern "C" unsigned char sub_14071fe80(Struct_14071fe80_a1* holder /* src: GUESS (low) */) {
    char* p = (char*)holder->unk08;
    if (p)
        return p[0x315];
    return 0;
}

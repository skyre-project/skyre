// name: fk03_GetInnerPtrField0x280  // src: GUESS (confidence: low) (null-checks a1+0x8 pointer, returns its field at offset 0x280; no names to pin the owner)
// sub_1407232d0: returns *(*(void**)((char*)a1 + 8) + 0x280) if the inner pointer is non-null.
#include <stdint.h>

namespace {
struct Struct_1407232d0_p;
}

namespace {
// Struct_1407232d0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407232d0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1407232d0_p* unk08;  // 08
};
static_assert(sizeof(Struct_1407232d0_a1) == 0x10, "Struct_1407232d0_a1 layout");
}

namespace {
// Struct_1407232d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407232d0_p {
    unsigned char _pad_0[0x280];
    Struct_1407232d0_p* unk280;  // 280
};
static_assert(sizeof(Struct_1407232d0_p) == 0x288, "Struct_1407232d0_p layout");
}

extern "C" void* sub_1407232d0(Struct_1407232d0_a1* holder /* src: GUESS (low) */) {
    Struct_1407232d0_p* p = holder->unk08;
    if (p)
        return p->unk280;
    return 0;
}

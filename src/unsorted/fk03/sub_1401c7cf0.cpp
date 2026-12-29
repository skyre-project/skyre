// name: fk03_GetFirstFieldViaPtr  // src: GUESS (confidence: low) (loads pointer at +0x8, returns its first qword if non-null, else 0)
// Dereferences the pointer at offset +0x8 if non-null, otherwise returns 0.
#include <stdint.h>

namespace {
struct Struct_1401c7cf0_p;
}

namespace {
// Struct_1401c7cf0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c7cf0_a1 {
    unsigned char _pad_0[0x8];
    Struct_1401c7cf0_p* unk08;  // 08
};
static_assert(sizeof(Struct_1401c7cf0_a1) == 0x10, "Struct_1401c7cf0_a1 layout");
}

namespace {
// Struct_1401c7cf0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c7cf0_p {
    Struct_1401c7cf0_p* unk00;  // 00
};
static_assert(sizeof(Struct_1401c7cf0_p) == 0x8, "Struct_1401c7cf0_p layout");
}

extern "C" void* sub_1401c7cf0(Struct_1401c7cf0_a1* object /* src: GUESS (low) */) {
    Struct_1401c7cf0_p* p = object->unk08;
    if (p)
        return p->unk00;
    return 0;
}

// name: ClearPointer_08_1413367c0  // src: GUESS (confidence: medium) (sets the pointer at +8 to null)
// sub_1413367c0: if (*(char*)(a1+8)) *(char*)(a1+8) = 0;
#include <windows.h>

namespace {
// Struct_1413367c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413367c0_a1 {
    unsigned char _pad_0[0x8];
    char unk08;  // 08
};
static_assert(sizeof(Struct_1413367c0_a1) == 0x9, "Struct_1413367c0_a1 layout");
}

extern "C" void sub_1413367c0(Struct_1413367c0_a1* self /* src: GUESS (high) */) {
    try {
        if (self->unk08)
            self->unk08 = 0;
    } catch (...) {
        throw;
    }
}

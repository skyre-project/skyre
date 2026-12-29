// name: FixedString::FixedString_FromPointer_141262f80  // src: GUESS (confidence: medium) (clears the string and copies the text whose pointer is given)
#include <stdint.h>

namespace {
// Struct_141262f80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141262f80_a1 {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141262f80_a1) == 0x18, "Struct_141262f80_a1 layout");
}
extern "C" void FixedString_Assign_OrWarn_70690(void* self, long long v);  // 141270690
// sub_141262f80: zero-init {qword@+8, byte@+0x10} of *this, call sub_141270690(this, *a2), return this.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_141262f80(Struct_141262f80_a1* self, long long* textPtr /* src: GUESS (medium) */) {
    long long text = *textPtr;
    self->unk08 = 0;
    *(char*)&self->unk10 = 0;
    FixedString_Assign_OrWarn_70690(self, text);
    return self;
}

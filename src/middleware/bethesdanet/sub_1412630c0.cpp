// name: FixedString::FixedString_1412630c0  // src: GUESS (confidence: high) (clears the string and appends the text)
// sub_1412630c0: zero-init 0x21-byte record at a1, copy [a1] to [a1+8], call sub_141270c10(a1, *a2), return a1.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412630c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412630c0_a1 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1412630c0_a1) == 0x28, "Struct_1412630c0_a1 layout");
}

extern "C" void FixedString_Append_70c10(void* self, __int64 v);  // 141270c10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412630c0(Struct_1412630c0_a1* self, __int64* textPtr /* src: GUESS (medium) */) {
    __int64 text = *textPtr;
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        _ReadWriteBarrier();
        self->unk08 = self->unk00;
        FixedString_Append_70c10(self, text);
    } catch (...) {
        throw;
    }
    return self;
}

// name: FixedString::FixedString_1412630c0  // src: GUESS (confidence: high) (clears the string and appends the text)
// sub_1412630c0: zero-init 0x21-byte record at a1, copy [a1] to [a1+8], call sub_141270c10(a1, *a2), return a1.
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_1412630c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412630c0_a1 {
    long long begin;                    // 00  src: GUESS (low)
    long long end;                    // 08  src: GUESS (low)
    long long capacityEnd;                    // 10  src: GUESS (low)
    long long length;                    // 18  src: GUESS (low)
    unsigned char inlineText;                // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1412630c0_a1) == 0x28, "Struct_1412630c0_a1 layout");
}

extern "C" void FixedString_Append_70c10(void* self, __int64 v);  // 141270c10

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412630c0(Struct_1412630c0_a1* self, __int64* textPtr /* src: GUESS (medium) */) {
    __int64 text = *textPtr;
    try {
        self->begin = 0;
        self->end = 0;
        self->capacityEnd = 0;
        self->length = 0;
        self->inlineText = 0;
        _ReadWriteBarrier();
        self->end = self->begin;
        FixedString_Append_70c10(self, text);
    } catch (...) {
        throw;
    }
    return self;
}

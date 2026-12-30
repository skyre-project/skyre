// name: FixedString::FixedString_Move_1413f9910  // src: GUESS (confidence: medium) (clears the string and takes text or heap block of another over, which is left empty)
// Move-construct a string-like object at a1 from a2 (zeroes source), returns a1.
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_1413f9910_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9910_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f9910_a1) == 0x28, "Struct_1413f9910_a1 layout");
}

namespace {
// Struct_1413f9910_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413f9910_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_1413f9910_a2) == 0x28, "Struct_1413f9910_a2 layout");
}

extern "C" void FixedString_Append_70cc0(void* dst, void* src, unsigned long long n);  // 141270cc0

extern "C" void* sub_1413f9910(Struct_1413f9910_a1* self /* src: GUESS (medium) */, Struct_1413f9910_a2* source /* src: GUESS (high) */) {
    try {
        self->unk00 = 0;
        self->unk08 = 0;
        self->unk10 = 0;
        self->unk18 = 0;
        self->unk20 = 0;
        self->unk08 = self->unk00;
        if (source->unk10 == source->unk00) {
            FixedString_Append_70cc0(self, &source->unk20, source->unk18);
        } else {
            if ((char*)self != (char*)source) {
                self->unk00 = source->unk00;
                self->unk08 = source->unk08;
                self->unk10 = source->unk10;
                source->unk00 = 0;
                source->unk08 = 0;
                source->unk10 = 0;
            }
            self->unk18 = source->unk18;
        }
        source->unk18 = 0;
        source->unk20 = 0;
        source->unk08 = source->unk00;
    } catch (...) {
        throw;
    }
    return self;
}

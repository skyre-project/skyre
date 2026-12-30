// name: FixedString::FixedString_Move_1413d3550  // src: GUESS (confidence: medium) (clears the string, takes the text of the other over and clears it there)
#include <windows.h>

namespace {
// Struct_1413d3550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3550_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413d3550_a1) == 0x18, "Struct_1413d3550_a1 layout");
}

namespace {
// Struct_1413d3550_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3550_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413d3550_a2) == 0x18, "Struct_1413d3550_a2 layout");
}
extern "C" void FixedString_Append_79590(void* dst, void* src, unsigned long long n);  // 141379590
extern "C" void* sub_1413d3550(Struct_1413d3550_a1* self /* src: GUESS (medium) */, Struct_1413d3550_a2* source /* src: GUESS (high) */) {
    try {
        self->unk08 = 0;
        *(char*)&self->unk10 = 0;
        FixedString_Append_79590(self, &source->unk10, source->unk08);
        source->unk08 = 0;
        *(char*)&source->unk10 = 0;
        return self;
    } catch (...) {
        throw;
    }
}

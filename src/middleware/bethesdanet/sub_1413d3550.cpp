// name: FixedString::FixedString_Move_1413d3550  // src: GUESS (confidence: medium) (clears the string, takes the text of the other over and clears it there)
#include <windows.h>

namespace {
// Struct_1413d3550_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3550_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3550_a1) == 0x18, "Struct_1413d3550_a1 layout");
}

namespace {
// Struct_1413d3550_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d3550_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char inlineText[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413d3550_a2) == 0x18, "Struct_1413d3550_a2 layout");
}
extern "C" void FixedString_Append_79590(void* dst, void* src, unsigned long long n);  // 141379590
extern "C" void* sub_1413d3550(Struct_1413d3550_a1* self /* src: GUESS (medium) */, Struct_1413d3550_a2* source /* src: GUESS (high) */) {
    try {
        self->length = 0;
        *(char*)&self->inlineText = 0;
        FixedString_Append_79590(self, &source->inlineText, source->length);
        source->length = 0;
        *(char*)&source->inlineText = 0;
        return self;
    } catch (...) {
        throw;
    }
}

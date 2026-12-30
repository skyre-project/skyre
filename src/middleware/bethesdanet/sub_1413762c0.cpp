// name: FixedString::FixedString_1413762c0  // src: GUESS (confidence: high) (clears the string and copies the text of another)
#include <windows.h>

namespace {
// Struct_1413762c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413762c0_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    char text;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1413762c0_a1) == 0x18, "Struct_1413762c0_a1 layout");
}

namespace {
// Struct_1413762c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413762c0_a2 {
    unsigned char _pad_0[0x8];
    unsigned long long length;           // 08  src: GUESS (medium)
    unsigned char text[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413762c0_a2) == 0x18, "Struct_1413762c0_a2 layout");
}

extern "C" void FixedString_Append_79590(void* self, const void* src, unsigned long long n);  // 141379590

extern "C" void* sub_1413762c0(Struct_1413762c0_a1* self /* src: GUESS (medium) */, Struct_1413762c0_a2* source /* src: GUESS (medium) */) {
    self->length = 0;
    self->text = 0;
    FixedString_Append_79590(self, &source->text, source->length);
    return self;
}

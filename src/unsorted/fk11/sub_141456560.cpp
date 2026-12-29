// name: BSSmallArray::Back  // src: GUESS (confidence: low) (returns the last 0x70-byte element; switches between heap buffer and inline storage on a1[0]/a1[1])
// sub_141456560: returns pointer to the last 0x70-byte element of a small-buffer array
#include <stdint.h>

namespace {
// Struct_141456560_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141456560_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141456560_a1) == 0x20, "Struct_141456560_a1 layout");
}

extern "C" char* sub_141456560(Struct_141456560_a1* buffer /* src: GUESS (medium) */) {
    char* p = (char*)buffer->unk00;
    int64_t off = (int64_t)buffer->unk18 * 0x70;
    if (p != (char*)buffer->unk08)
        return p + (off - 0x70);
    return (char*)buffer + (off - 0x50);
}

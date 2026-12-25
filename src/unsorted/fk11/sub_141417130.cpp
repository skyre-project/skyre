// name: BSTSmallArray::GetBack  // src: GUESS (confidence: medium) (returns last element of 0xB0-stride array; switches between heap data and inline buffer at a1+0x20)
// Back-element pointer accessor for an array of 0xB0-byte items with inline storage at +0x20.
#include <stdint.h>

namespace {
// Struct_141417130_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141417130_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141417130_a1) == 0x20, "Struct_141417130_a1 layout");
}

extern "C" char* sub_141417130(Struct_141417130_a1* a1) {
    uint64_t data = a1->unk00;
    size_t offset = a1->unk18 * 0xB0;
    if (data == a1->unk08)
        return (char*)a1 + offset - 0x90;
    return (char*)data + offset - 0xB0;
}

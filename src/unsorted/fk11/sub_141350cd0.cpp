// name: BSTSmallArray::GetEnd  // src: GUESS (confidence: medium) (returns data+count*4 from heap or inline buffer at offset 0x20, a small-buffer array end pointer)
// sub_141350cd0: returns end pointer of 4-byte-stride small-buffer container
#include <stdint.h>

namespace {
// Struct_141350cd0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141350cd0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x8];
    unsigned long long unk18;  // 18
};
static_assert(sizeof(Struct_141350cd0_a1) == 0x20, "Struct_141350cd0_a1 layout");
}

extern "C" char* sub_141350cd0(Struct_141350cd0_a1* a1) {
    size_t off = a1->unk18 << 2;
    uint64_t data = a1->unk00;
    if (data != a1->unk08)
        return (char*)(data + off);
    return (char*)a1 + (off + 0x20);
}

// name: bnet::Catalog::ItemDetails::ItemDetails_Move  // src: GUESS (confidence: medium) (copies four numbers and moves strings and lists of the other over)
#include <stdint.h>

namespace {
// Struct_141452c40_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141452c40_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0xE8];          // 20  src: SHAPE (embedded object: address only)
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
};
static_assert(sizeof(Struct_141452c40_a1) == 0x120, "Struct_141452c40_a1 layout");
}

namespace {
// Struct_141452c40_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141452c40_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20[0xE8];          // 20  src: SHAPE (embedded object: address only)
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
};
static_assert(sizeof(Struct_141452c40_a2) == 0x120, "Struct_141452c40_a2 layout");
}

extern "C" void FixedString_ctor_4ad50(void* dst, void* src);  // 14144ad50

extern "C" void* sub_141452c40(Struct_141452c40_a1* dest /* src: GUESS (high) */, Struct_141452c40_a2* other /* src: GUESS (medium) */) {
    dest->unk00 = other->unk00;
    dest->unk08 = other->unk08;
    dest->unk10 = other->unk10;
    dest->unk18 = other->unk18;
    FixedString_ctor_4ad50(&dest->unk20, &other->unk20);
    dest->unk108 = other->unk108;
    dest->unk110 = other->unk110;
    dest->unk118 = other->unk118;
    return dest;
}

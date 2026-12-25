// name: bnet::OptionalPair30::OptionalPair30_Move  // src: GUESS (confidence: medium) (move-style copy of a 0x30-byte record (flag-guarded qword moves), returns dst)
// sub_141277fb0: move-style copy of a 0x30-byte record (flag-guarded qword moves), returns dst
#include <windows.h>

namespace {
// Struct_141277fb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277fb0_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141277fb0_a1) == 0x30, "Struct_141277fb0_a1 layout");
}

namespace {
// Struct_141277fb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141277fb0_a2 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
};
static_assert(sizeof(Struct_141277fb0_a2) == 0x30, "Struct_141277fb0_a2 layout");
}

extern "C" char* sub_141277fb0(Struct_141277fb0_a1* a1, Struct_141277fb0_a2* a2) {
    try {
        a1->unk08 = a2->unk08;
        if (a2->unk08) {
            a1->unk00 = a2->unk00;
            a2->unk08 = 0;
        }
        a1->unk18 = a2->unk18;
        if (a2->unk18) {
            a1->unk10 = a2->unk10;
            a2->unk18 = 0;
        }
        a1->unk20 = a2->unk20;
        a1->unk28 = a2->unk28;
    } catch (...) {
        throw;
    }
    return (char*)a1;
}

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

extern "C" char* sub_141277fb0(Struct_141277fb0_a1* dest /* src: GUESS (high) */, Struct_141277fb0_a2* source /* src: GUESS (high) */) {
    try {
        dest->unk08 = source->unk08;
        if (source->unk08) {
            dest->unk00 = source->unk00;
            source->unk08 = 0;
        }
        dest->unk18 = source->unk18;
        if (source->unk18) {
            dest->unk10 = source->unk10;
            source->unk18 = 0;
        }
        dest->unk20 = source->unk20;
        dest->unk28 = source->unk28;
    } catch (...) {
        throw;
    }
    return (char*)dest;
}

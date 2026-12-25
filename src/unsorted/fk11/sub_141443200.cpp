// name: fk11::fk11  // src: GUESS (confidence: low) (zeroes fields and embedded sub-objects, returns `this`; constructor shape, owner class unknown)
// sub_141443200: constructor zero-initializing member sub-objects and fields
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_141443200_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141443200_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x710];
    unsigned char unk730[0x70];         // 730
    unsigned char unk7A0[0x60];         // 7A0
    unsigned char unk800[0x60];         // 800
    unsigned char unk860[0x68];         // 860
    unsigned char unk8C8[0x68];         // 8C8
    unsigned char unk930[0x1B0];        // 930
    unsigned char unkAE0[0x48];         // AE0
    unsigned long long unkB28;          // B28
    unsigned long long unkB30;          // B30
    unsigned long long unkB38;          // B38
    unsigned long long unkB40;          // B40
    unsigned char _pad_B48[0x60];
    unsigned char unkBA8[0xE8];         // BA8
    unsigned long long unkC90;          // C90
    unsigned long long unkC98;          // C98
    unsigned long long unkCA0;          // CA0
    unsigned long long unkCA8;          // CA8
    unsigned char _pad_CB0[0x298];
    unsigned long long unkF48;          // F48
    unsigned long long unkF50;          // F50
    unsigned long long unkF58;          // F58
    unsigned long long unkF60;          // F60
    unsigned long long unkF68;          // F68
    unsigned long long unkF70;          // F70
    unsigned long long unkF78;          // F78
    unsigned char _pad_F80[0x5E8];
    unsigned long long unk1568;         // 1568
    unsigned int unk1570;               // 1570
    unsigned char _pad_1574[0xC];
    unsigned char unk1580;  // 1580
    unsigned char _pad_1581[0xB];
    unsigned char unk158C;  // 158C
    unsigned char _pad_158D[0x3];
    unsigned short unk1590;  // 1590
    unsigned char _pad_1592[0x6];
};
static_assert(sizeof(Struct_141443200_a1) == 0x1598, "Struct_141443200_a1 layout");
}

namespace {
struct SubObj {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint64_t d;
    uint8_t e;

    __forceinline void init() {
        a = 0;
        b = 0;
        c = 0;
        d = 0;
        e = 0;
        _ReadWriteBarrier();
        b = a;
        _ReadWriteBarrier();
    }
};
}  // namespace

extern "C" void* sub_141443200(Struct_141443200_a1* a1) {
    a1->unk00 = 0;
    a1->unk08 = 0;
    a1->unk10 = 0;
    a1->unk18 = 0;
    _ReadWriteBarrier();

    ((SubObj*)&a1->unk730)->init();
    ((SubObj*)&a1->unk7A0)->init();
    ((SubObj*)&a1->unk800)->init();
    ((SubObj*)&a1->unk860)->init();
    ((SubObj*)&a1->unk8C8)->init();
    ((SubObj*)&a1->unk930)->init();
    ((SubObj*)&a1->unkAE0)->init();

    a1->unkB28 = 0;
    a1->unkB30 = 0;
    a1->unkB38 = 0;
    a1->unkB40 = 0;
    _ReadWriteBarrier();

    ((SubObj*)&a1->unkBA8)->init();

    a1->unkC90 = 0;
    a1->unkC98 = 0;
    a1->unkCA0 = 0;
    a1->unkCA8 = 0;
    _ReadWriteBarrier();

    a1->unkF48 = 0;
    a1->unkF50 = 0;
    a1->unkF58 = 0;
    a1->unkF60 = 0;
    a1->unkF68 = 0;
    a1->unkF70 = 0;
    a1->unkF78 = 0;
    _ReadWriteBarrier();

    a1->unk1568 = 0;
    a1->unk1570 = 0;
    a1->unk1580 = 0;
    a1->unk158C = 0;
    a1->unk1590 = 0;

    return a1;
}

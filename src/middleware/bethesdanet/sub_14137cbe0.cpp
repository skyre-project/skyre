// name: bnet::Messages::Message::InitMembers  // src: GUESS (confidence: medium) (initializes embedded sub-structures and buffer pointer pairs)
// sub_14137cbe0: initializes embedded sub-structures and buffer pointer pairs
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_14137cbe0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137cbe0_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x60];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char _pad_A0[0x10];
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned char _pad_D0[0x968];
    unsigned long long unkA38;          // A38
    unsigned long long unkA40;          // A40
    unsigned long long unkA48;          // A48
    unsigned long long unkA50;          // A50
    unsigned char _pad_A58[0x970];
    unsigned long long firstTextBegin;         // 13C8  src: GUESS (low)
    unsigned long long firstTextEnd;         // 13D0  src: GUESS (low)
    unsigned long long unk13D8;         // 13D8
    unsigned long long unk13E0;         // 13E0
    unsigned char unk13E8;              // 13E8
    unsigned char _pad_13E9[0x7F];
    unsigned long long secondTextBegin;         // 1468  src: GUESS (low)
    unsigned long long secondTextEnd;         // 1470  src: GUESS (low)
    unsigned long long unk1478;         // 1478
    unsigned long long unk1480;         // 1480
    unsigned char unk1488;              // 1488
    unsigned char _pad_1489[0x3F];
    unsigned long long thirdTextBegin;         // 14C8  src: GUESS (low)
    unsigned long long thirdTextEnd;         // 14D0  src: GUESS (low)
    unsigned long long unk14D8;         // 14D8
    unsigned long long unk14E0;         // 14E0
    unsigned char unk14E8;              // 14E8
    unsigned char _pad_14E9[0x3F];
    unsigned long long unk1528;         // 1528
    unsigned long long unk1530;         // 1530
    unsigned long long unk1538;         // 1538
    unsigned long long unk1540;         // 1540
    unsigned char unk1548;              // 1548
    unsigned char _pad_1549[0x1F7];
    unsigned long long unk1740;         // 1740
    unsigned long long unk1748;         // 1748
    unsigned long long unk1750;         // 1750
    unsigned long long unk1758;         // 1758
    unsigned char unk1760;              // 1760
    unsigned char _pad_1761[0x1F];
    unsigned long long unk1780;         // 1780
    unsigned long long unk1788;         // 1788
    unsigned long long unk1790;         // 1790
    unsigned long long unk1798;         // 1798
    unsigned long long unk17A0;         // 17A0
    unsigned char unk17A8;              // 17A8
    unsigned char _pad_17A9[0x27];
    unsigned long long unk17D0;         // 17D0
    unsigned long long unk17D8;         // 17D8
    unsigned long long unk17E0;         // 17E0
    unsigned long long unk17E8;         // 17E8
    unsigned long long unk17F0;         // 17F0
    unsigned char unk17F8;              // 17F8
    unsigned char _pad_17F9[0x27];
    unsigned long long unk1820;         // 1820
    unsigned long long unk1828;         // 1828
    unsigned long long unk1830;         // 1830
    unsigned long long unk1838;         // 1838
    unsigned long long unk1840;         // 1840
    unsigned char unk1848;              // 1848
    unsigned char _pad_1849[0x27];
    unsigned long long unk1870;         // 1870
    unsigned long long unk1878;         // 1878
    unsigned long long unk1880;         // 1880
    unsigned long long unk1888;         // 1888
    unsigned long long unk1890;         // 1890
    unsigned char unk1898;              // 1898
    unsigned char _pad_1899[0x7];
};
static_assert(sizeof(Struct_14137cbe0_a1) == 0x18A0, "Struct_14137cbe0_a1 layout");
}

extern "C" void* sub_14137cbe0(Struct_14137cbe0_a1* elem /* src: GUESS (low) */) {
    elem->unk00 = 0;
    elem->unk08 = 0;
    elem->unk10 = 0;
    elem->unk18 = 0;
    _ReadWriteBarrier();

    elem->unk80 = 0;
    elem->unk88 = 0;
    elem->unk90 = 0;
    elem->unk98 = 0;
    _ReadWriteBarrier();

    elem->unkB0 = 0;
    elem->unkB8 = 0;
    elem->unkC0 = 0;
    elem->unkC8 = 0;
    _ReadWriteBarrier();

    elem->unkA38 = 0;
    elem->unkA40 = 0;
    elem->unkA48 = 0;
    elem->unkA50 = 0;
    _ReadWriteBarrier();

    elem->firstTextBegin = 0;
    elem->firstTextEnd = 0;
    elem->unk13D8 = 0;
    elem->unk13E0 = 0;
    elem->unk13E8 = 0;
    _ReadWriteBarrier();
    elem->firstTextEnd = (volatile uint64_t)elem->firstTextBegin;
    _ReadWriteBarrier();

    elem->secondTextBegin = 0;
    elem->secondTextEnd = 0;
    elem->unk1478 = 0;
    elem->unk1480 = 0;
    elem->unk1488 = 0;
    _ReadWriteBarrier();
    elem->secondTextEnd = (volatile uint64_t)elem->secondTextBegin;
    _ReadWriteBarrier();

    elem->thirdTextBegin = 0;
    elem->thirdTextEnd = 0;
    elem->unk14D8 = 0;
    elem->unk14E0 = 0;
    elem->unk14E8 = 0;
    _ReadWriteBarrier();
    elem->thirdTextEnd = (volatile uint64_t)elem->thirdTextBegin;
    _ReadWriteBarrier();

    elem->unk1528 = 0;
    elem->unk1530 = 0;
    elem->unk1538 = 0;
    elem->unk1540 = 0;
    elem->unk1548 = 0;
    _ReadWriteBarrier();
    elem->unk1530 = (volatile uint64_t)elem->unk1528;
    _ReadWriteBarrier();

    elem->unk1740 = 0;
    elem->unk1748 = 0;
    elem->unk1750 = 0;
    elem->unk1758 = 0;
    elem->unk1760 = 0;
    _ReadWriteBarrier();
    elem->unk1748 = (volatile uint64_t)elem->unk1740;
    _ReadWriteBarrier();

    elem->unk1780 = 0;
    elem->unk1788 = 0;
    elem->unk1790 = 0;
    elem->unk1798 = 0;
    elem->unk17A0 = 0;
    elem->unk17A8 = 0;
    _ReadWriteBarrier();
    elem->unk1790 = (volatile uint64_t)elem->unk1788;
    _ReadWriteBarrier();

    elem->unk17D0 = 0;
    elem->unk17D8 = 0;
    elem->unk17E0 = 0;
    elem->unk17E8 = 0;
    elem->unk17F0 = 0;
    elem->unk17F8 = 0;
    _ReadWriteBarrier();
    elem->unk17E0 = (volatile uint64_t)elem->unk17D8;
    _ReadWriteBarrier();

    elem->unk1820 = 0;
    elem->unk1828 = 0;
    elem->unk1830 = 0;
    elem->unk1838 = 0;
    elem->unk1840 = 0;
    elem->unk1848 = 0;
    _ReadWriteBarrier();
    elem->unk1830 = (volatile uint64_t)elem->unk1828;
    _ReadWriteBarrier();

    elem->unk1870 = 0;
    elem->unk1878 = 0;
    elem->unk1880 = 0;
    elem->unk1888 = 0;
    elem->unk1890 = 0;
    elem->unk1898 = 0;
    _ReadWriteBarrier();
    elem->unk1880 = (volatile uint64_t)elem->unk1878;

    return elem;
}

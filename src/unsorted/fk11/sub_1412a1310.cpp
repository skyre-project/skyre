// name: InitSparseContainerHeaders  // src: GUESS (confidence: low) (zeroes many container header pairs with barriers, copies begin pointers into end slots, returns a1)
// sub_1412a1310: zero-initializes sparse sub-objects and container headers on a large structure
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1412a1310_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412a1310_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char _pad_20[0x700];
    unsigned long long unk720;          // 720
    unsigned long long unk728;          // 728
    unsigned long long unk730;          // 730
    unsigned long long unk738;          // 738
    unsigned long long unk740;          // 740
    unsigned char unk748;               // 748
    unsigned char _pad_749[0x4F];
    unsigned long long unk798;          // 798
    unsigned long long unk7A0;          // 7A0
    unsigned long long unk7A8;          // 7A8
    unsigned long long unk7B0;          // 7B0
    unsigned long long unk7B8;          // 7B8
    unsigned char unk7C0;               // 7C0
    unsigned char _pad_7C1[0x4F];
    unsigned long long unk810;          // 810
    unsigned long long unk818;          // 818
    unsigned long long unk820;          // 820
    unsigned long long unk828;          // 828
    unsigned char unk830;               // 830
    unsigned char _pad_831[0x3F];
    unsigned long long unk870;          // 870
    unsigned long long unk878;          // 878
    unsigned long long unk880;          // 880
    unsigned long long unk888;          // 888
    unsigned char unk890;               // 890
    unsigned char _pad_891[0x37];
    unsigned long long unk8C8;          // 8C8
    unsigned long long unk8D0;          // 8D0
    unsigned long long unk8D8;          // 8D8
    unsigned long long unk8E0;          // 8E0
    unsigned char unk8E8;               // 8E8
    unsigned char _pad_8E9[0x12F];
    unsigned long long unkA18;          // A18
    unsigned long long unkA20;          // A20
    unsigned long long unkA28;          // A28
    unsigned long long unkA30;          // A30
    unsigned char unkA38;               // A38
    unsigned char _pad_A39[0xC7];
    unsigned long long unkB00;          // B00
    unsigned long long unkB08;          // B08
    unsigned long long unkB10;          // B10
    unsigned long long unkB18;          // B18
    unsigned char unkB20;               // B20
    unsigned char _pad_B21[0x27];
    unsigned long long unkB48;          // B48
    unsigned long long unkB50;          // B50
    unsigned long long unkB58;          // B58
    unsigned long long unkB60;          // B60
    unsigned char unkB68;               // B68
    unsigned char _pad_B69[0x3F];
    unsigned char unkBA8;  // BA8
    unsigned char _pad_BA9[0x7];
    unsigned long long unkBB0;          // BB0
    unsigned long long unkBB8;          // BB8
    unsigned long long unkBC0;          // BC0
    unsigned long long unkBC8;          // BC8
    unsigned long long unkBD0;          // BD0
    unsigned long long unkBD8;          // BD8
    unsigned long long unkBE0;          // BE0
    unsigned long long unkBE8;          // BE8
    unsigned char unkBF0;               // BF0
    unsigned char _pad_BF1[0xC7];
    unsigned long long unkCB8;          // CB8
    unsigned long long unkCC0;          // CC0
    unsigned long long unkCC8;          // CC8
    unsigned long long unkCD0;          // CD0
    unsigned long long unkCD8;          // CD8
    unsigned long long unkCE0;          // CE0
    unsigned long long unkCE8;          // CE8
    unsigned long long unkCF0;          // CF0
    unsigned long long unkCF8;          // CF8
    unsigned long long unkD00;          // D00
    unsigned long long unkD08;          // D08
    unsigned char unkD10;               // D10
    unsigned char _pad_D11[0xC7];
    unsigned long long unkDD8;          // DD8
    unsigned long long unkDE0;          // DE0
    unsigned long long unkDE8;          // DE8
    unsigned long long unkDF0;          // DF0
    unsigned long long unkDF8;          // DF8
    unsigned long long unkE00;          // E00
    unsigned long long unkE08;          // E08
    unsigned char _pad_E10[0x4800];
    unsigned long long unk5610;  // 5610
};
static_assert(sizeof(Struct_1412a1310_a1) == 0x5618, "Struct_1412a1310_a1 layout");
}

extern "C" void* sub_1412a1310(Struct_1412a1310_a1* object /* src: GUESS (low) */) {
    object->unk00 = 0;
    object->unk08 = 0;
    _ReadWriteBarrier();
    object->unk10 = 0;
    object->unk18 = 0;
    _ReadWriteBarrier();

    object->unk720 = 0;
    object->unk728 = 0;
    _ReadWriteBarrier();
    object->unk730 = 0;
    object->unk738 = 0;
    _ReadWriteBarrier();
    object->unk740 = 0;
    object->unk748 = 0;
    object->unk730 = (volatile uint64_t)object->unk728;

    object->unk798 = 0;
    object->unk7A0 = 0;
    _ReadWriteBarrier();
    object->unk7A8 = 0;
    object->unk7B0 = 0;
    _ReadWriteBarrier();
    object->unk7B8 = 0;
    object->unk7C0 = 0;
    object->unk7A8 = (volatile uint64_t)object->unk7A0;

    object->unk810 = 0;
    object->unk818 = 0;
    _ReadWriteBarrier();
    object->unk820 = 0;
    object->unk828 = 0;
    object->unk830 = 0;
    object->unk818 = (volatile uint64_t)object->unk810;

    object->unk870 = 0;
    object->unk878 = 0;
    _ReadWriteBarrier();
    object->unk880 = 0;
    object->unk888 = 0;
    object->unk890 = 0;
    object->unk878 = (volatile uint64_t)object->unk870;

    object->unk8C8 = 0;
    object->unk8D0 = 0;
    _ReadWriteBarrier();
    object->unk8D8 = 0;
    object->unk8E0 = 0;
    object->unk8E8 = 0;
    object->unk8D0 = (volatile uint64_t)object->unk8C8;

    object->unkA18 = 0;
    object->unkA20 = 0;
    _ReadWriteBarrier();
    object->unkA28 = 0;
    object->unkA30 = 0;
    object->unkA38 = 0;
    object->unkA20 = (volatile uint64_t)object->unkA18;

    object->unkB00 = 0;
    object->unkB08 = 0;
    _ReadWriteBarrier();
    object->unkB10 = 0;
    object->unkB18 = 0;
    object->unkB20 = 0;
    object->unkB08 = (volatile uint64_t)object->unkB00;

    object->unkB48 = 0;
    object->unkB50 = 0;
    _ReadWriteBarrier();
    object->unkB58 = 0;
    object->unkB60 = 0;
    object->unkB68 = 0;
    object->unkB50 = (volatile uint64_t)object->unkB48;

    object->unkBA8 = 0;
    object->unkBB0 = 0;
    object->unkBB8 = 0;
    _ReadWriteBarrier();
    object->unkBC0 = 0;
    object->unkBC8 = 0;
    _ReadWriteBarrier();
    object->unkBD0 = 0;
    object->unkBD8 = 0;
    _ReadWriteBarrier();
    object->unkBE0 = 0;
    object->unkBE8 = 0;
    object->unkBF0 = 0;
    object->unkBD8 = (volatile uint64_t)object->unkBD0;

    object->unkCB8 = 0;
    object->unkCC0 = 0;
    _ReadWriteBarrier();
    object->unkCC8 = 0;
    object->unkCD0 = 0;
    _ReadWriteBarrier();
    object->unkCD8 = 0;
    object->unkCE0 = 0;
    _ReadWriteBarrier();
    object->unkCE8 = 0;
    object->unkCF0 = 0;
    _ReadWriteBarrier();
    object->unkCF8 = 0;
    object->unkD00 = 0;
    _ReadWriteBarrier();
    object->unkD08 = 0;
    object->unkD10 = 0;
    object->unkCF8 = (volatile uint64_t)object->unkCF0;

    object->unkDD8 = 0;
    object->unkDE0 = 0;
    _ReadWriteBarrier();
    object->unkDE8 = 0;
    object->unkDF0 = 0;
    _ReadWriteBarrier();
    object->unkDF8 = 0;
    object->unkE00 = 0;
    _ReadWriteBarrier();
    object->unkE08 = 0;
    object->unk5610 = 0;
    return object;
}

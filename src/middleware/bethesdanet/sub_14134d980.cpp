// name: bnet::Mods::CollectionInfo::CollectionInfo  // src: GUESS (confidence: medium) (constructor/initialiser of a large network-session record (0xED0 bytes): zeroes scalar fields, builds six small ring-buffer headers {base, cur=base, ...)
// sub_14134d980: constructor/initialiser of a large network-session record (0xED0 bytes): zeroes
// scalar fields, builds six small ring-buffer headers {base, cur=base, ..., flag byte} at
// 0x00/0x158/0x1B8/0x2D8/0x3F8/0x528/0x570/0x5D0, clears the 0x5A8-byte block at +0x8F0 and
// initialises it with sub_14134ddb0, then clears the trailing pointer fields. Returns a1.
#include <string.h>
#include <intrin.h>

namespace {
// Struct_14134d980_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134d980_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x2F];
    unsigned long long unk50;           // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0xFF];
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned char unk178;               // 178
    unsigned char _pad_179[0x3F];
    unsigned long long unk1B8;          // 1B8
    unsigned long long unk1C0;          // 1C0
    unsigned long long unk1C8;          // 1C8
    unsigned long long unk1D0;          // 1D0
    unsigned char unk1D8;               // 1D8
    unsigned char _pad_1D9[0xFF];
    unsigned long long unk2D8;          // 2D8
    unsigned long long unk2E0;          // 2E0
    unsigned long long unk2E8;          // 2E8
    unsigned long long unk2F0;          // 2F0
    unsigned char unk2F8;               // 2F8
    unsigned char _pad_2F9[0xFF];
    unsigned long long unk3F8;          // 3F8
    unsigned long long unk400;          // 400
    unsigned long long unk408;          // 408
    unsigned long long unk410;          // 410
    unsigned char unk418;               // 418
    unsigned char _pad_419[0xFF];
    unsigned long long unk518;          // 518
    unsigned int unk520;                // 520
    unsigned short unk524;              // 524
    unsigned char unk526;               // 526
    unsigned char _pad_527[0x1];
    unsigned long long unk528;          // 528
    unsigned long long unk530;          // 530
    unsigned long long unk538;          // 538
    unsigned long long unk540;          // 540
    unsigned char unk548;               // 548
    unsigned char _pad_549[0x27];
    unsigned long long unk570;          // 570
    unsigned long long unk578;          // 578
    unsigned long long unk580;          // 580
    unsigned long long unk588;          // 588
    unsigned char unk590;               // 590
    unsigned char _pad_591[0x3F];
    unsigned long long unk5D0;          // 5D0
    unsigned long long unk5D8;          // 5D8
    unsigned long long unk5E0;          // 5E0
    unsigned long long unk5E8;          // 5E8
    unsigned char unk5F0;               // 5F0
    unsigned char _pad_5F1[0x6F];
    unsigned char unk660;  // 660
    unsigned char _pad_661[0x4F];
    unsigned char unk6B0;  // 6B0
    unsigned char _pad_6B1[0x7];
    unsigned long long unk6B8;          // 6B8
    unsigned long long unk6C0;          // 6C0
    unsigned char _pad_6C8[0x8];
    unsigned char unk6D0;  // 6D0
    unsigned char _pad_6D1[0xF];
    unsigned char unk6E0;  // 6E0
    unsigned char _pad_6E1[0x7];
    unsigned long long unk6E8;          // 6E8
    unsigned long long unk6F0;          // 6F0
    unsigned long long unk6F8;          // 6F8
    unsigned long long unk700;          // 700
    unsigned char _pad_708[0x180];
    unsigned long long unk888;          // 888
    unsigned long long unk890;          // 890
    unsigned long long unk898;          // 898
    unsigned long long unk8A0;          // 8A0
    unsigned char _pad_8A8[0x48];
    unsigned char unk8F0[0x8];  // 8F0  src: SHAPE (embedded object: address only)
    unsigned char _pad_8F8[0x5A0];
    unsigned long long unkE98;          // E98
    unsigned long long unkEA0;          // EA0
    unsigned long long unkEA8;          // EA8
    unsigned long long unkEB0;          // EB0
    unsigned long long unkEB8;          // EB8
    unsigned long long unkEC0;          // EC0
    unsigned long long unkEC8;          // EC8
};
static_assert(sizeof(Struct_14134d980_a1) == 0xED0, "Struct_14134d980_a1 layout");
}

extern "C" void bnet_Mods_MediaInfo_ctor(void* p);  // 14134ddb0

#define Q(o) (*(unsigned long long*)(a1 + (o)))
#define B(o) (*(unsigned char*)(a1 + (o)))

extern "C" char* sub_14134d980(Struct_14134d980_a1* a1) {
    (*(unsigned long long*)a1) = 0;
    (a1->unk08) = 0;
    (a1->unk10) = 0;
    (a1->unk18) = 0;
    (a1->unk20) = 0;
    _ReadWriteBarrier();
    (a1->unk08) = (*(unsigned long long*)a1);
    (a1->unk50) = 0;
    (a1->unk58) = 0;
    (a1->unk158) = 0;
    (a1->unk160) = 0;
    (a1->unk168) = 0;
    (a1->unk170) = 0;
    (a1->unk178) = 0;
    _ReadWriteBarrier();
    (a1->unk160) = (a1->unk158);
    (a1->unk1B8) = 0;
    (a1->unk1C0) = 0;
    (a1->unk1C8) = 0;
    (a1->unk1D0) = 0;
    (a1->unk1D8) = 0;
    _ReadWriteBarrier();
    (a1->unk1C0) = (a1->unk1B8);
    (a1->unk2D8) = 0;
    (a1->unk2E0) = 0;
    (a1->unk2E8) = 0;
    (a1->unk2F0) = 0;
    (a1->unk2F8) = 0;
    _ReadWriteBarrier();
    (a1->unk2E0) = (a1->unk2D8);
    (a1->unk3F8) = 0;
    (a1->unk400) = 0;
    (a1->unk408) = 0;
    (a1->unk410) = 0;
    (a1->unk418) = 0;
    _ReadWriteBarrier();
    (a1->unk400) = (a1->unk3F8);
    (a1->unk518) = 0x11;
    a1->unk520 = 0;
    a1->unk524 = 0;
    (a1->unk526) = 0;
    (a1->unk528) = 0;
    (a1->unk530) = 0;
    (a1->unk538) = 0;
    (a1->unk540) = 0;
    (a1->unk548) = 0;
    _ReadWriteBarrier();
    (a1->unk530) = (a1->unk528);
    (a1->unk570) = 0;
    (a1->unk578) = 0;
    (a1->unk580) = 0;
    (a1->unk588) = 0;
    (a1->unk590) = 0;
    _ReadWriteBarrier();
    (a1->unk578) = (a1->unk570);
    (a1->unk5D0) = 0;
    (a1->unk5D8) = 0;
    (a1->unk5E0) = 0;
    (a1->unk5E8) = 0;
    (a1->unk5F0) = 0;
    _ReadWriteBarrier();
    (a1->unk5D8) = (a1->unk5D0);
    (a1->unk660) = 0;
    (a1->unk6B0) = 0;
    (a1->unk6B8) = 0;
    (a1->unk6C0) = 0;
    (a1->unk6D0) = 0;
    (a1->unk6E0) = 0;
    (a1->unk6E8) = 0;
    (a1->unk6F0) = 0;
    (a1->unk6F8) = 0;
    (a1->unk700) = 0;
    (a1->unk888) = 0;
    (a1->unk890) = 0;
    (a1->unk898) = 0;
    (a1->unk8A0) = 0;
    memset(&a1->unk8F0, 0, 0x5A8);
    bnet_Mods_MediaInfo_ctor(&a1->unk8F0);
    (a1->unkE98) = 0;
    (a1->unkEA0) = 0;
    (a1->unkEA8) = 0;
    (a1->unkEB0) = 0;
    (a1->unkEB8) = 0;
    (a1->unkEC0) = 0;
    (a1->unkEC8) = 0;
    return (char*)a1;
}

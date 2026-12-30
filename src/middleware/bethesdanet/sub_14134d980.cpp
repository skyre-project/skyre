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
    unsigned long long firstEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x2F];
    unsigned long long unk50;           // 50
    unsigned char unk58;                // 58
    unsigned char _pad_59[0xFF];
    unsigned long long secondBegin;          // 158  src: GUESS (low)
    unsigned long long secondEnd;          // 160  src: GUESS (low)
    unsigned long long unk168;          // 168
    unsigned long long unk170;          // 170
    unsigned char unk178;               // 178
    unsigned char _pad_179[0x3F];
    unsigned long long thirdBegin;          // 1B8  src: GUESS (low)
    unsigned long long thirdEnd;          // 1C0  src: GUESS (low)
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
    unsigned char mediaInfo[0x8];  // 8F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

#define Q(o) (*(unsigned long long*)(self /* src: GUESS (high) */ + (o)))
#define B(o) (*(unsigned char*)(self /* src: GUESS (high) */ + (o)))

extern "C" char* sub_14134d980(Struct_14134d980_a1* self /* src: GUESS (high) */) {
    (*(unsigned long long*)self) = 0;
    (self->firstEnd) = 0;
    (self->unk10) = 0;
    (self->unk18) = 0;
    (self->unk20) = 0;
    _ReadWriteBarrier();
    (self->firstEnd) = (*(unsigned long long*)self);
    (self->unk50) = 0;
    (self->unk58) = 0;
    (self->secondBegin) = 0;
    (self->secondEnd) = 0;
    (self->unk168) = 0;
    (self->unk170) = 0;
    (self->unk178) = 0;
    _ReadWriteBarrier();
    (self->secondEnd) = (self->secondBegin);
    (self->thirdBegin) = 0;
    (self->thirdEnd) = 0;
    (self->unk1C8) = 0;
    (self->unk1D0) = 0;
    (self->unk1D8) = 0;
    _ReadWriteBarrier();
    (self->thirdEnd) = (self->thirdBegin);
    (self->unk2D8) = 0;
    (self->unk2E0) = 0;
    (self->unk2E8) = 0;
    (self->unk2F0) = 0;
    (self->unk2F8) = 0;
    _ReadWriteBarrier();
    (self->unk2E0) = (self->unk2D8);
    (self->unk3F8) = 0;
    (self->unk400) = 0;
    (self->unk408) = 0;
    (self->unk410) = 0;
    (self->unk418) = 0;
    _ReadWriteBarrier();
    (self->unk400) = (self->unk3F8);
    (self->unk518) = 0x11;
    self->unk520 = 0;
    self->unk524 = 0;
    (self->unk526) = 0;
    (self->unk528) = 0;
    (self->unk530) = 0;
    (self->unk538) = 0;
    (self->unk540) = 0;
    (self->unk548) = 0;
    _ReadWriteBarrier();
    (self->unk530) = (self->unk528);
    (self->unk570) = 0;
    (self->unk578) = 0;
    (self->unk580) = 0;
    (self->unk588) = 0;
    (self->unk590) = 0;
    _ReadWriteBarrier();
    (self->unk578) = (self->unk570);
    (self->unk5D0) = 0;
    (self->unk5D8) = 0;
    (self->unk5E0) = 0;
    (self->unk5E8) = 0;
    (self->unk5F0) = 0;
    _ReadWriteBarrier();
    (self->unk5D8) = (self->unk5D0);
    (self->unk660) = 0;
    (self->unk6B0) = 0;
    (self->unk6B8) = 0;
    (self->unk6C0) = 0;
    (self->unk6D0) = 0;
    (self->unk6E0) = 0;
    (self->unk6E8) = 0;
    (self->unk6F0) = 0;
    (self->unk6F8) = 0;
    (self->unk700) = 0;
    (self->unk888) = 0;
    (self->unk890) = 0;
    (self->unk898) = 0;
    (self->unk8A0) = 0;
    memset(&self->mediaInfo, 0, 0x5A8);
    bnet_Mods_MediaInfo_ctor(&self->mediaInfo);
    (self->unkE98) = 0;
    (self->unkEA0) = 0;
    (self->unkEA8) = 0;
    (self->unkEB0) = 0;
    (self->unkEB8) = 0;
    (self->unkEC0) = 0;
    (self->unkEC8) = 0;
    return (char*)self;
}

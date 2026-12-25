// name: bnet::Account::NewDeviceAuthResponse  // src: GUESS (confidence: medium) (allocate 0x1d8-byte object, zero-init its fields (memset at +0x21), return it)
// sub_1413b9340: allocate 0x1d8-byte object, zero-init its fields (memset at +0x21), return it.
#include "global_names.h"  // global names

namespace {
// Struct_1413b9340_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b9340_v0 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x17];
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x7F];
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned char unk150;               // 150
    unsigned char _pad_151[0x7];
};
static_assert(sizeof(Struct_1413b9340_v0) == 0x158, "Struct_1413b9340_v0 layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_1413b9340() {
    Struct_1413b9340_v0* v0 = (Struct_1413b9340_v0*)g_bnet_ModDetails_dtor_pItem(0x1d8);
    crt_memset(&v0->unk21, 0, 0x1b7);
    v0->unk00 = 0;
    v0->unk08 = 0;
    v0->unk10 = 0;
    v0->unk18 = 0;
    v0->unk20 = 0;
    v0->unk08 = *(volatile unsigned long long*)&v0->unk00;
    v0->unk48 = 0;
    v0->unk50 = 0;
    v0->unk58 = 0;
    v0->unk60 = 0;
    v0->unk68 = 0;
    v0->unk50 = *(volatile unsigned long long*)&v0->unk48;
    v0->unk80 = 0;
    v0->unk88 = 0;
    v0->unk90 = 0;
    v0->unk98 = 0;
    v0->unkA0 = 0;
    v0->unkA8 = 0;
    v0->unkB0 = 0;
    v0->unk98 = *(volatile unsigned long long*)&v0->unk90;
    v0->unk130 = 0;
    v0->unk138 = 0;
    v0->unk140 = 0;
    v0->unk148 = 0;
    v0->unk150 = 0;
    v0->unk138 = *(volatile unsigned long long*)&v0->unk130;
    return v0;
}

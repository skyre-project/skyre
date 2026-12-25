// name: bnet::Account::NewSessionValidateResponse  // src: GUESS (confidence: medium) (allocates 0x278 bytes and clears them)
#include "global_names.h"  // global names

namespace {
// Struct_1413bbfc0_v0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bbfc0_v0 {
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
    unsigned char _pad_69[0x27];
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x3F];
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char unk110;               // 110
    unsigned char _pad_111[0x3F];
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned long long unk160;          // 160
    unsigned char _pad_168[0x8];
    unsigned int unk170;  // 170
    unsigned char _pad_174[0x4];
    unsigned long long unk178;          // 178
    unsigned long long unk180;          // 180
    unsigned long long unk188;          // 188
    unsigned long long unk190;          // 190
    unsigned char unk198;               // 198
    unsigned char _pad_199[0x3F];
    unsigned long long unk1D8;          // 1D8
    unsigned long long unk1E0;          // 1E0
    unsigned long long unk1E8;          // 1E8
    unsigned long long unk1F0;          // 1F0
    unsigned char unk1F8;               // 1F8
    unsigned char _pad_1F9[0x37];
    unsigned long long unk230;          // 230
    unsigned long long unk238;          // 238
    unsigned long long unk240;          // 240
    unsigned long long unk248;          // 248
    unsigned char unk250;               // 250
    unsigned char _pad_251[0x7];
};
static_assert(sizeof(Struct_1413bbfc0_v0) == 0x258, "Struct_1413bbfc0_v0 layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void crt_memset(void*, int, unsigned long long);  // 1415a97f8

extern "C" void* sub_1413bbfc0() {
    Struct_1413bbfc0_v0* v0 = (Struct_1413bbfc0_v0*)g_bnet_ModDetails_dtor_pItem(0x278);
    crt_memset(&v0->unk21, 0, 0x257u);
    v0->unk00 = 0;
    v0->unk08 = 0;
    v0->unk10 = 0;
    v0->unk18 = 0;
    v0->unk20 = 0;
    *(volatile unsigned long long*)&v0->unk08 = *(volatile unsigned long long*)&v0->unk00;
    v0->unk48 = 0;
    v0->unk50 = 0;
    v0->unk58 = 0;
    v0->unk60 = 0;
    v0->unk68 = 0;
    *(volatile unsigned long long*)&v0->unk50 = *(volatile unsigned long long*)&v0->unk48;
    v0->unk90 = 0;
    v0->unk98 = 0;
    v0->unkA0 = 0;
    v0->unkA8 = 0;
    v0->unkB0 = 0;
    *(volatile unsigned long long*)&v0->unk98 = *(volatile unsigned long long*)&v0->unk90;
    v0->unkF0 = 0;
    v0->unkF8 = 0;
    v0->unk100 = 0;
    v0->unk108 = 0;
    v0->unk110 = 0;
    *(volatile unsigned long long*)&v0->unkF8 = *(volatile unsigned long long*)&v0->unkF0;
    v0->unk150 = 0;
    v0->unk158 = 0;
    v0->unk160 = 0;
    v0->unk170 = 7;
    v0->unk178 = 0;
    v0->unk180 = 0;
    v0->unk188 = 0;
    v0->unk190 = 0;
    v0->unk198 = 0;
    *(volatile unsigned long long*)&v0->unk180 = *(volatile unsigned long long*)&v0->unk178;
    v0->unk1D8 = 0;
    v0->unk1E0 = 0;
    v0->unk1E8 = 0;
    v0->unk1F0 = 0;
    v0->unk1F8 = 0;
    *(volatile unsigned long long*)&v0->unk1E0 = *(volatile unsigned long long*)&v0->unk1D8;
    v0->unk230 = 0;
    v0->unk238 = 0;
    v0->unk240 = 0;
    v0->unk248 = 0;
    v0->unk250 = 0;
    *(volatile unsigned long long*)&v0->unk238 = *(volatile unsigned long long*)&v0->unk230;
    return v0;
}

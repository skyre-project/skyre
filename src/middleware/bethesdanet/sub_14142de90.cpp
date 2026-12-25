// name: bnet::NewPlayerAccessGuidanceResponse  // src: GUESS (confidence: low) (allocates 0x1D0 bytes and clears the strings)
#include "global_names.h"  // global names

namespace {
// Struct_14142de90_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14142de90_r {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x27];
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x3F];
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0xFF];
    unsigned char unk1C8;  // 1C8
    unsigned char _pad_1C9[0x7];
};
static_assert(sizeof(Struct_14142de90_r) == 0x1D0, "Struct_14142de90_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" void* sub_14142de90(void);
extern "C" void* sub_14142de90(void) {
    Struct_14142de90_r* r = (Struct_14142de90_r*)g_bnet_ModDetails_dtor_pItem(0x1d0);
    r->unk00 = 0;
    r->unk08 = 0;
    r->unk10 = 0;
    r->unk18 = 0;
    r->unk20 = 0;
    *(volatile unsigned long long*)&r->unk08 = *(volatile unsigned long long*)&r->unk00;
    r->unk48 = 0;
    r->unk50 = 0;
    r->unk58 = 0;
    r->unk60 = 0;
    r->unk68 = 0;
    *(volatile unsigned long long*)&r->unk50 = *(volatile unsigned long long*)&r->unk48;
    r->unkA8 = 0;
    r->unkB0 = 0;
    r->unkB8 = 0;
    r->unkC0 = 0;
    r->unkC8 = 0;
    *(volatile unsigned long long*)&r->unkB0 = *(volatile unsigned long long*)&r->unkA8;
    r->unk1C8 = 0;
    return r;
}

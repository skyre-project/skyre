// name: bnet::Mods::NewReleaseNoteResponse  // src: GUESS (confidence: medium) (Allocates 0x1C8-byte record, zero-initialises fields, sets tag 0x11 at +0x1C0; returns it)
// Allocates 0x1C8-byte record, zero-initialises fields, sets tag 0x11 at +0x1C0; returns it.
#include "global_names.h"  // global names

namespace {
// Struct_141350fb0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141350fb0_p {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x27];          // 21  src: SHAPE (embedded object: address only)
    long long unk48;                    // 48
    long long unk50;                    // 50
    long long unk58;                    // 58
    long long unk60;                    // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0xFF];
    long long unk168;                   // 168
    long long unk170;                   // 170
    long long unk178;                   // 178
    long long unk180;                   // 180
    unsigned char unk188;               // 188
    unsigned char _pad_189[0x1F];
    unsigned char unk1A8;  // 1A8
    unsigned char _pad_1A9[0x7];
    long long unk1B0;                   // 1B0
    long long unk1B8;                   // 1B8
    unsigned int unk1C0;                // 1C0
    unsigned char _pad_1C4[0x4];
};
static_assert(sizeof(Struct_141350fb0_p) == 0x1C8, "Struct_141350fb0_p layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8

extern "C" void* sub_141350fb0() {
    Struct_141350fb0_p* p = (Struct_141350fb0_p*)g_bnet_ModDetails_dtor_pItem(0x1C8);
    crt_memset(&p->unk21, 0, 0x1A7);
    p->unk00 = 0;
    p->unk08 = 0;
    p->unk10 = 0;
    p->unk18 = 0;
    p->unk20 = 0;
    p->unk08 = *(volatile long long*)&p->unk00;
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk58 = 0;
    p->unk60 = 0;
    p->unk68 = 0;
    p->unk50 = *(volatile long long*)&p->unk48;
    p->unk168 = 0;
    p->unk170 = 0;
    p->unk178 = 0;
    p->unk180 = 0;
    p->unk188 = 0;
    p->unk170 = *(volatile long long*)&p->unk168;
    p->unk1A8 = 0;
    p->unk1B0 = 0;
    p->unk1B8 = 0;
    p->unk1C0 = 0x11;
    return p;
}

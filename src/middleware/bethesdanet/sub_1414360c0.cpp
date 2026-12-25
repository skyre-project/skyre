// name: bnet::Account::NewRetrieveExternalResponse  // src: GUESS (confidence: medium) (allocate 0x2F0-byte record, memset tail at +0x21, zero-init fields, return record)
// sub_1414360c0: allocate 0x2F0-byte record, memset tail at +0x21, zero-init fields, return record.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1414360c0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414360c0_b {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char unk21[0x3F];          // 21  src: SHAPE (embedded object: address only)
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x4F];
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned char unkF0;                // F0
    unsigned char _pad_F1[0x4F];
    unsigned long long unk140;          // 140
    unsigned long long unk148;          // 148
    unsigned long long unk150;          // 150
    unsigned long long unk158;          // 158
    unsigned char unk160;               // 160
    unsigned char _pad_161[0x103];
    unsigned char unk264;  // 264
    unsigned char _pad_265[0xB];
    unsigned long long unk270;          // 270
    unsigned long long unk278;          // 278
    unsigned long long unk280;          // 280
    unsigned long long unk288;          // 288
    unsigned char unk290;               // 290
    unsigned char _pad_291[0x7];
};
static_assert(sizeof(Struct_1414360c0_b) == 0x298, "Struct_1414360c0_b layout");
}

extern "C" void* (*DAT_143356368)(size_t);
extern "C" void* crt_memset(void* p, int c, size_t n);  // 1415a97f8

extern "C" void* sub_1414360c0() {
    Struct_1414360c0_b* b = (Struct_1414360c0_b*)g_bnet_ModDetails_dtor_pItem(0x2F0);
    crt_memset(&b->unk21, 0, 0x2CF);
    b->unk00 = 0;
    b->unk08 = 0;
    b->unk10 = 0;
    b->unk18 = 0;
    b->unk20 = 0;
    b->unk08 = *(volatile unsigned long long*)&b->unk00;
    b->unk60 = 0;
    b->unk68 = 0;
    b->unk70 = 0;
    b->unk78 = 0;
    b->unk80 = 0;
    b->unk68 = *(volatile unsigned long long*)&b->unk60;
    b->unkD0 = 0;
    b->unkD8 = 0;
    b->unkE0 = 0;
    b->unkE8 = 0;
    b->unkF0 = 0;
    b->unkD8 = *(volatile unsigned long long*)&b->unkD0;
    b->unk140 = 0;
    b->unk148 = 0;
    b->unk150 = 0;
    b->unk158 = 0;
    b->unk160 = 0;
    b->unk148 = *(volatile unsigned long long*)&b->unk140;
    b->unk264 = 0;
    b->unk270 = 0;
    b->unk278 = 0;
    b->unk280 = 0;
    b->unk288 = 0;
    b->unk290 = 0;
    b->unk278 = *(volatile unsigned long long*)&b->unk270;
    return b;
}

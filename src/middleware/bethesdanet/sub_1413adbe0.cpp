// name: bnet::Account::NewAccountInfoResponse  // src: GUESS (confidence: medium) (allocate 0x420-byte object via IAT allocator, zero/init sub-blocks, set dword fields, return it)
// sub_1413adbe0: allocate 0x420-byte object via IAT allocator, zero/init sub-blocks, set dword fields, return it.
#include "global_names.h"  // global names

namespace {
// Struct_1413adbe0_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413adbe0_r {
    unsigned long long firstBegin;           // 00  src: GUESS (low)
    unsigned long long firstEnd;           // 08  src: GUESS (low)
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned char unk20;                // 20
    unsigned char _pad_21[0x27];
    unsigned long long secondBegin;           // 48  src: GUESS (low)
    unsigned long long secondEnd;           // 50  src: GUESS (low)
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned char unk68;                // 68
    unsigned char _pad_69[0x3F];
    unsigned long long thirdBegin;           // A8  src: GUESS (low)
    unsigned long long thirdEnd;           // B0  src: GUESS (low)
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned char unkC8;                // C8
    unsigned char _pad_C9[0xFF];
    unsigned long long unk1C8;          // 1C8
    unsigned long long unk1D0;          // 1D0
    unsigned long long unk1D8;          // 1D8
    unsigned long long unk1E0;          // 1E0
    unsigned char unk1E8;               // 1E8
    unsigned char _pad_1E9[0x27];
    unsigned long long unk210;          // 210
    unsigned long long unk218;          // 218
    unsigned long long unk220;          // 220
    unsigned long long unk228;          // 228
    unsigned char unk230;               // 230
    unsigned char _pad_231[0x3F];
    unsigned long long unk270;          // 270
    unsigned long long unk278;          // 278
    unsigned long long unk280;          // 280
    unsigned long long unk288;          // 288
    unsigned char unk290;               // 290
    unsigned char _pad_291[0x3F];
    unsigned long long unk2D0;          // 2D0
    unsigned long long unk2D8;          // 2D8
    unsigned long long unk2E0;          // 2E0
    unsigned long long unk2E8;          // 2E8
    unsigned char unk2F0;               // 2F0
    unsigned char _pad_2F1[0xFF];
    unsigned int unk3F0;                // 3F0
    unsigned int unk3F4;                // 3F4
    unsigned int unk3F8;                // 3F8
    unsigned char _pad_3FC[0x4];
    unsigned long long unk400;          // 400
    unsigned long long unk408;          // 408
    unsigned int unk410;                // 410
    unsigned char unk414;               // 414
    unsigned char _pad_415[0x3];
    unsigned int unk418;  // 418
    unsigned char _pad_41C[0x4];
};
static_assert(sizeof(Struct_1413adbe0_r) == 0x420, "Struct_1413adbe0_r layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);

extern "C" void* sub_1413adbe0(void) {
    Struct_1413adbe0_r* r = (Struct_1413adbe0_r*)g_bnet_ModDetails_dtor_pItem(0x420);
    r->firstBegin = 0;
    r->firstEnd = 0;
    r->unk10 = 0;
    r->unk18 = 0;
    r->unk20 = 0;
    r->firstEnd = *(volatile unsigned long long*)&r->firstBegin;
    r->secondBegin = 0;
    r->secondEnd = 0;
    r->unk58 = 0;
    r->unk60 = 0;
    r->unk68 = 0;
    r->secondEnd = *(volatile unsigned long long*)&r->secondBegin;
    r->thirdBegin = 0;
    r->thirdEnd = 0;
    r->unkB8 = 0;
    r->unkC0 = 0;
    r->unkC8 = 0;
    r->thirdEnd = *(volatile unsigned long long*)&r->thirdBegin;
    r->unk1C8 = 0;
    r->unk1D0 = 0;
    r->unk1D8 = 0;
    r->unk1E0 = 0;
    r->unk1E8 = 0;
    r->unk1D0 = *(volatile unsigned long long*)&r->unk1C8;
    r->unk210 = 0;
    r->unk218 = 0;
    r->unk220 = 0;
    r->unk228 = 0;
    r->unk230 = 0;
    r->unk218 = *(volatile unsigned long long*)&r->unk210;
    r->unk270 = 0;
    r->unk278 = 0;
    r->unk280 = 0;
    r->unk288 = 0;
    r->unk290 = 0;
    r->unk278 = *(volatile unsigned long long*)&r->unk270;
    r->unk2D0 = 0;
    r->unk2D8 = 0;
    r->unk2E0 = 0;
    r->unk2E8 = 0;
    r->unk2F0 = 0;
    r->unk2D8 = *(volatile unsigned long long*)&r->unk2D0;
    r->unk3F0 = 4;
    r->unk3F4 = 2;
    r->unk3F8 = 0xE3;
    r->unk400 = 0;
    r->unk408 = 0;
    r->unk410 = 0;
    r->unk414 = 0;
    r->unk418 = 0;
    return r;
}

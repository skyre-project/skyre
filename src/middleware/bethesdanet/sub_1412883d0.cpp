// name: BSPlatform::Vccs::BundlePreviewInfo::Item::Item  // src: GUESS (confidence: medium) (moves a text and two vectors; BundlePreviewInfo's constructor adds one per bundle item with it)
// sub_1412883d0: init dest string from src (sub_14010d710), move slot blocks +0x10/+0x28 from src to dest, zero src.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412883d0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412883d0_d {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1412883d0_d) == 0x40, "Struct_1412883d0_d layout");
}

namespace {
// Struct_1412883d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412883d0_s {
    char* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
};
static_assert(sizeof(Struct_1412883d0_s) == 0x40, "Struct_1412883d0_s layout");
}

extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" unsigned long long sub_1412883d0(void* a1, Struct_1412883d0_d* d, Struct_1412883d0_s* s) {
    (void)a1;
    d->unk00 = 0;
    d->unk08 = 0;
    const char* v = str_Empty_19;
    if (s->unk00)
        v = s->unk00;
    BSString_Set_0d710(d, v, 0);
    d->unk10 = 0;
    d->unk18 = 0;
    d->unk20 = 0;
    d->unk10 = s->unk10;
    d->unk18 = s->unk18;
    d->unk20 = s->unk20;
    s->unk10 = 0;
    s->unk18 = 0;
    s->unk20 = 0;
    d->unk28 = 0;
    d->unk30 = 0;
    d->unk38 = 0;
    d->unk28 = s->unk28;
    d->unk30 = s->unk30;
    unsigned long long result = s->unk38;
    d->unk38 = result;
    s->unk28 = 0;
    s->unk30 = 0;
    s->unk38 = 0;
    return result;
}

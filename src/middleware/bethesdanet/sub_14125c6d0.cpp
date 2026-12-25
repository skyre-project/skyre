// name: BSPlatform::LegalDocument::LegalDocument_Copy  // src: GUESS (confidence: medium) (Copy-constructs a record: two ints, three BSString-style slots (assigned via BSString::Set), and a moved pointer at +0x38)
// Copy-constructs a record: two ints, three BSString-style slots (assigned via sub_14010d710), and a moved pointer at +0x38.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14125c6d0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c6d0_d {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14125c6d0_d) == 0x40, "Struct_14125c6d0_d layout");
}

namespace {
// Struct_14125c6d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c6d0_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14125c6d0_p) == 0x10, "Struct_14125c6d0_p layout");
}

namespace {
// Struct_14125c6d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c6d0_s {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_14125c6d0_s) == 0x40, "Struct_14125c6d0_s layout");
}

struct BSStr;
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

extern "C" void* sub_14125c6d0(void* self, Struct_14125c6d0_s* s) {
    Struct_14125c6d0_d* d = (Struct_14125c6d0_d*)self;
    d->unk00 = s->unk00;
    d->unk04 = s->unk04;
    Struct_14125c6d0_p* p = (Struct_14125c6d0_p*)&d->unk08;
    p->unk00 = 0;
    p->unk08 = 0;
    char* v = s->unk08;
    char* r = str_Empty_19;
    if (v)
        r = v;
    BSString_Set_0d710((BSStr*)p, r, 0);
    d->unk18 = 0;
    d->unk20 = 0;
    char* unk18 = str_Empty_19;
    if (s->unk18)
        unk18 = (char*)s->unk18;
    BSString_Set_0d710((BSStr*)&d->unk18, unk18, 0);
    d->unk28 = 0;
    d->unk30 = 0;
    char* unk28 = str_Empty_19;
    if (s->unk28)
        unk28 = (char*)s->unk28;
    BSString_Set_0d710((BSStr*)&d->unk28, unk28, 0);
    void* unk38 = s->unk38;
    s->unk38 = 0;
    d->unk38 = unk38;
    return self;
}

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
    unsigned char firstText[0x10];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondText;                        // 18  src: GUESS (low)
    unsigned int secondLength;                 // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    void* thirdText;                        // 28  src: GUESS (low)
    unsigned int thirdLength;                 // 30  src: GUESS (low)
    unsigned char _pad_34[0x4];
    void* ownedResource;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_14125c6d0_d) == 0x40, "Struct_14125c6d0_d layout");
}

namespace {
// Struct_14125c6d0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c6d0_p {
    void* buffer;                        // 00  src: GUESS (medium)
    unsigned int length;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_14125c6d0_p) == 0x10, "Struct_14125c6d0_p layout");
}

namespace {
// Struct_14125c6d0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14125c6d0_s {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    char* firstText;                        // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    void* secondText;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x8];
    void* thirdText;  // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    void* ownedResource;  // 38  src: GUESS (low)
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
    Struct_14125c6d0_p* p = (Struct_14125c6d0_p*)&d->firstText;
    p->buffer = 0;
    p->length = 0;
    char* v = s->firstText;
    char* r = str_Empty_19;
    if (v)
        r = v;
    BSString_Set_0d710((BSStr*)p, r, 0);
    d->secondText = 0;
    d->secondLength = 0;
    char* unk18 = str_Empty_19;
    if (s->secondText)
        unk18 = (char*)s->secondText;
    BSString_Set_0d710((BSStr*)&d->secondText, unk18, 0);
    d->thirdText = 0;
    d->thirdLength = 0;
    char* unk28 = str_Empty_19;
    if (s->thirdText)
        unk28 = (char*)s->thirdText;
    BSString_Set_0d710((BSStr*)&d->thirdText, unk28, 0);
    void* unk38 = s->ownedResource;
    s->ownedResource = 0;
    d->ownedResource = unk38;
    return self;
}

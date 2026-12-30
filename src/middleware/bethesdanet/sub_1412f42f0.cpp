// name: BSPlatform::CatalogFulfillment::operator=  // src: GUESS (confidence: medium) (assigns the same 0x58 fulfillment record field by field; the sort by display priority swaps with it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412f42f0: copy-constructs a record (0x38 bytes of POD fields) and two string members from a2; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_1412f42f0_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f42f0_d {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char unk38[0x10];          // 38  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x8];           // 48  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412f42f0_d) == 0x50, "Struct_1412f42f0_d layout");
}

namespace {
// Struct_1412f42f0_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f42f0_s {
    void* unk00;                        // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    char* unk38;  // 38
    unsigned char _pad_40[0x8];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_1412f42f0_s) == 0x50, "Struct_1412f42f0_s layout");
}
extern "C" char DAT_141b58020[];
extern "C" bool BSString_Set_0d710(void* self, const char* src, unsigned reserve);  // 14010d710

extern "C" void* sub_1412f42f0(void* dest /* src: GUESS (high) */, Struct_1412f42f0_s* s) {
    Struct_1412f42f0_d* d = (Struct_1412f42f0_d*)dest;
    const char* unk48 = str_Empty_19;
    d->unk00 = s->unk00;
    d->unk08 = s->unk08;
    d->unk10 = s->unk10;
    d->unk18 = s->unk18;
    d->unk20 = s->unk20;
    d->unk28 = s->unk28;
    d->unk30 = s->unk30;
    char* unk38 = s->unk38;
    const char* chars = str_Empty_19;
    if (unk38)
        chars = unk38;
    BSString_Set_0d710(&d->unk38, chars, 0);
    if (s->unk48)
        unk48 = s->unk48;
    BSString_Set_0d710(&d->unk48, unk48, 0);
    return dest;
}

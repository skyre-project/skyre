// name: BSPlatform::CatalogFulfillment::CatalogFulfillment  // src: GUESS (confidence: medium) (copies the 0x58 record made from a fulfillment: id, repeatable, quantity, display priority and its entitlement)
// sub_1412f4160: copy-construct a record from a2, init two BSString fields via sub_14010d710, return a1.
#include "global_names.h"  // global names

namespace {
// Struct_1412f4160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4160_a1 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned char firstString[0x8];  // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1412f4160_a1) == 0x40, "Struct_1412f4160_a1 layout");
}

namespace {
// Struct_1412f4160_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4160_a2 {
    unsigned long long unk00;           // 00
    unsigned char unk08;                // 08
    unsigned char _pad_9[0x7];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    char* firstString;  // 38  src: GUESS (low)
    unsigned char _pad_40[0x8];
    char* secondString;  // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_1412f4160_a2) == 0x50, "Struct_1412f4160_a2 layout");
}

namespace {
// Struct_1412f4160_d: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4160_d {
    unsigned char _pad_0[0x28];
    unsigned long long secondString;           // 28  src: GUESS (low)
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1412f4160_d) == 0x38, "Struct_1412f4160_d layout");
}

namespace {
// Struct_1412f4160_s0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f4160_s0 {
    unsigned long long firstString;           // 00  src: GUESS (low)
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412f4160_s0) == 0x10, "Struct_1412f4160_s0 layout");
}
struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" char* sub_1412f4160(Struct_1412f4160_a1* dest /* src: GUESS (high) */, Struct_1412f4160_a2* other /* src: GUESS (medium) */) {
    dest->unk00 = other->unk00;
    dest->unk08 = other->unk08;
    dest->unk10 = other->unk10;
    dest->unk18 = other->unk18;
    Struct_1412f4160_d* d = (Struct_1412f4160_d*)&dest->unk20;
    dest->unk20 = other->unk20;
    dest->unk28 = other->unk28;
    dest->unk30 = other->unk30;
    Struct_1412f4160_s0* s0 = (Struct_1412f4160_s0*)&dest->firstString;
    s0->firstString = 0;
    s0->unk08 = 0;
    char* src = other->firstString;
    const char* p = str_Empty_19;
    if (src)
        p = src;
    BSString_Set_0d710((BSStr*)s0, p, 0);
    d->secondString = 0;
    d->unk30 = 0;
    const char* q = str_Empty_19;
    char* t = other->secondString;
    if (t)
        q = t;
    BSString_Set_0d710((BSStr*)&d->secondString, q, 0);
    return (char*)dest;
}

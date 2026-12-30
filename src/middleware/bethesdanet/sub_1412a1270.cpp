// name: BSPlatform::BSEntitlement::BSEntitlement  // src: FO4_PDB (BSPlatform::BSEntitlement::BSEntitlement, loose hash (mnemonics + operand kinds), unique on both sides)
// Copies a 0x20-byte record header and initializes two string members (fallback to Default) on a1.
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412a1270_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1270_a1 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_1412a1270_a1) == 0x38, "Struct_1412a1270_a1 layout");
}

namespace {
// Struct_1412a1270_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1270_a2 {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned int unk10;                 // 10
    unsigned char _pad_14[0x4];
    char* unk18;  // 18
    unsigned char _pad_20[0x8];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_1412a1270_a2) == 0x30, "Struct_1412a1270_a2 layout");
}

namespace {
// Struct_1412a1270_s: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412a1270_s {
    unsigned long long chars;           // 00  src: GUESS (medium)
    unsigned int length;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1412a1270_s) == 0x10, "Struct_1412a1270_s layout");
}

struct BSStr;
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" char DAT_141b58020[];

extern "C" void* sub_1412a1270(Struct_1412a1270_a1* dest /* src: GUESS (medium) */, Struct_1412a1270_a2* other /* src: GUESS (medium) */) {
    dest->unk00 = other->unk00;
    dest->unk08 = other->unk08;
    dest->unk10 = other->unk10;
    Struct_1412a1270_s* s = (Struct_1412a1270_s*)&dest->unk18;
    s->chars = 0;
    s->length = 0;
    char* src = other->unk18;
    char* d = str_Empty_19;
    if (src)
        d = src;
    BSString_Set_0d710((BSStr*)s, d, 0);
    dest->unk28 = 0;
    dest->unk30 = 0;
    char* d2 = str_Empty_19;
    char* src2 = other->unk28;
    if (src2)
        d2 = src2;
    BSString_Set_0d710((BSStr*)&dest->unk28, d2, 0);
    return dest;
}

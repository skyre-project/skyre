// BSIsActiveModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIsActiveModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSIsActiveModifier.cpp.
#include "types/BSIsActiveModifier.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bb8630_dst_v: the fields this code uses; src: SHAPE (10 accesses, class not known)
struct Struct_140bb8630_dst_v {
    unsigned char _pad_0[0x50];
    signed char unk50;                  // 50
    signed char unk51;                  // 51
    signed char unk52;                  // 52
    signed char unk53;                  // 53
    signed char unk54;                  // 54
    signed char unk55;                  // 55
    signed char unk56;                  // 56
    signed char unk57;                  // 57
    signed char unk58;                  // 58
    signed char unk59;                  // 59
};
static_assert(sizeof(Struct_140bb8630_dst_v) == 0x5A, "Struct_140bb8630_dst_v layout");
}

namespace {
// Struct_140bb8630_srcBase: the fields this code uses; src: SHAPE (11 accesses, class not known)
struct Struct_140bb8630_srcBase {
    unsigned char _pad_0[0x48];
    signed char enable;  // 48  src: GUESS (medium)
    unsigned char _pad_49[0x7];
    signed char unk50;                  // 50
    signed char unk51;                  // 51
    signed char unk52;                  // 52
    signed char unk53;                  // 53
    signed char unk54;                  // 54
    signed char unk55;                  // 55
    signed char unk56;                  // 56
    signed char unk57;                  // 57
    signed char unk58;                  // 58
    signed char unk59;                  // 59
};
static_assert(sizeof(Struct_140bb8630_srcBase) == 0x5A, "Struct_140bb8630_srcBase layout");
}

namespace {
// Struct_140bb8630_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bb8630_dst {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned long long unk30;  // 30
};
static_assert(sizeof(Struct_140bb8630_dst) == 0x38, "Struct_140bb8630_dst layout");
}
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04618[];

// sub_140bb8630  name: BSIsActiveModifier::BSIsActiveModifier  // src: LE_MAP (??0BSIsActiveModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSIsActiveModifier,hkbModifier)
// sub_140bb8630: BSIsActiveModifier copy-constructor (hkbModifier base copy, vtables, flag bytes, |= 2 at +0x30).
BSIsActiveModifier* BSIsActiveModifier::Construct_140bb8630(BSIsActiveModifier* src /* src: GUESS (high) */) {
    SKD_FN(140bb8630);
    BSIsActiveModifier* dst = this;  // src: GUESS (medium)
    Struct_140bb8630_srcBase* srcBase = (Struct_140bb8630_srcBase*)src;  // src: GUESS (medium)
    hkbNode_ctor(this, (const hkbNode*)src);
    (*(void**)dst) = hkbModifier_vftable;
    *(char*)&dst->enable = srcBase->enable;
    (*(void**)dst) = BSIsActiveModifier_vftable;
    ((Struct_140bb8630_dst_v*)dst)->unk50 = srcBase->unk50;
    ((Struct_140bb8630_dst_v*)dst)->unk51 = srcBase->unk51;
    ((Struct_140bb8630_dst_v*)dst)->unk52 = srcBase->unk52;
    ((Struct_140bb8630_dst_v*)dst)->unk53 = srcBase->unk53;
    ((Struct_140bb8630_dst_v*)dst)->unk54 = srcBase->unk54;
    ((Struct_140bb8630_dst_v*)dst)->unk55 = srcBase->unk55;
    ((Struct_140bb8630_dst_v*)dst)->unk56 = srcBase->unk56;
    ((Struct_140bb8630_dst_v*)dst)->unk57 = srcBase->unk57;
    ((Struct_140bb8630_dst_v*)dst)->unk58 = srcBase->unk58;
    char savedFlag = srcBase->unk59;  // src: GUESS (low)
    dst->userData |= 2ULL;  // sets active bit before restoring flag byte
    ((Struct_140bb8630_dst_v*)dst)->unk59 = savedFlag;
    return this;
}

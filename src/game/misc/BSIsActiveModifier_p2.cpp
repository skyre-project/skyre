// BSIsActiveModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSIsActiveModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSIsActiveModifier.cpp.
#include "types/BSIsActiveModifier.h"
#include "global_names.h"  // global names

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
    BSIsActiveModifier* srcBase = src;  // src: GUESS (medium)
    hkbNode_ctor(this, (const hkbNode*)src);
    (*(void**)dst) = hkbModifier_vftable;
    *(char*)&dst->enable = srcBase->enable;
    (*(void**)dst) = BSIsActiveModifier_vftable;
    dst->unk50 = srcBase->unk50;
    dst->unk51 = srcBase->unk51;
    dst->unk52 = srcBase->unk52;
    dst->unk53 = srcBase->unk53;
    dst->unk54 = srcBase->unk54;
    dst->unk55 = srcBase->unk55;
    dst->unk56 = srcBase->unk56;
    dst->unk57 = srcBase->unk57;
    dst->unk58 = srcBase->unk58;
    char savedFlag = srcBase->unk59;  // src: GUESS (low)
    dst->userData |= 2ULL;  // sets active bit before restoring flag byte
    dst->unk59 = savedFlag;
    return this;
}

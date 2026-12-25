// BSGetTimeStepModifier: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSGetTimeStepModifier.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSGetTimeStepModifier.cpp.
#include "types/BSGetTimeStepModifier.h"
#include "global_names.h"  // global names
namespace {
// Struct_140bb80e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb80e0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x28];
    unsigned long long unk30;  // 30
    unsigned char _pad_38[0x10];
    unsigned char unk48;  // 48
    unsigned char _pad_49[0x7];
    unsigned int unk50;  // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140bb80e0_self) == 0x58, "Struct_140bb80e0_self layout");
}
extern "C" hkbNode* hkbNode_ctor(hkbNode* self, const hkbNode* src);  // 140adbd30
extern "C" char DAT_1419de6c8[];
extern "C" char DAT_141a04478[];

// sub_140bb80e0  name: BSGetTimeStepModifier::BSGetTimeStepModifier  // src: LE_MAP (??0BSGetTimeStepModifier@@IAE@ABV0@@Z, matched by the vtables it references: BSGetTimeStepModifier,hkbModifier)
// BSGetTimeStepModifier copy constructor: base copy, vptr writes, copy fields +0x48/+0x50.
BSGetTimeStepModifier* BSGetTimeStepModifier::Construct_140bb80e0(BSGetTimeStepModifier* src /* src: GUESS (high) */) {
    SKD_FN(140bb80e0);
    hkbNode_ctor(this, (const hkbNode*)src);
    ((*(void**)this)) = hkbModifier_vftable;
    this->enable = src->enable;
    ((*(void**)this)) = BSGetTimeStepModifier_vftable;
    unsigned int copiedField = src->timeStep;  // src: GUESS (low)
    this->userData |= 2ULL;
    this->timeStep = copiedField;
    return this;
}
